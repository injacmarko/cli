#include "Tr.h"

int Tr::setWhatWith(istringstream &iss) {
    iss >> ws;
    if (iss.peek() != '-') {
        err << "Error: Please provide string to replace." << endl;
        return 0;
    }
    iss.get();

    if (iss.peek() == '"') {
        char c;
        iss.get();

        while (iss.get(c)) {
            what += c;
            if (c == '"') break;
        }

        if (what[what.length() - 1] != '"') {
            err << "Error: Strings need to be in quotes." << endl;
            return 0;
        }

        what = what.substr(0, what.length() - 1);
    }
    else {
        err << "Error: Strings need to be in quotes." << endl;
        return 0;
    }

    iss >> ws;
    if (iss.peek() == '>') {
        return 1;
    }

    if (iss.peek() == '"') {
        char c;
        iss.get();

        while (iss.get(c)) {
            with += c;
            if (c == '"') break;
        }

        if (with[with.length() - 1] != '"') {
            err << "Error: Strings need to be in quotes." << endl;
            return 0;
        }

        with = with.substr(0, with.length() - 1);
    }

    return 2;
}


bool Tr::setArg(istringstream& iss) {
    if (iss.peek() == '"') {
        char c;
        iss.get();

        while (iss.get(c)) {
            arg += c;
            if (c == '"') break;
        }

        if (arg[arg.length()-1] != '"') {
            err << "Error: Wrong format." << endl;
            return false;
        }

        arg = arg.substr(0, arg.length()-1);

        owned_in = make_unique<istringstream>(arg);
    }
    else if (iss.peek() == '-') {
        owned_in = nullptr;
        arg = "";
    }
    else {
        iss >> arg;
        if (arg[0] == '<') arg = arg.substr(1, arg.size() - 1);

        if (arg.empty()) {
            owned_in = nullptr;
        }
        else {
            owned_in = make_unique<ifstream>(arg);
            if (!owned_in->good()) {
                err << "Error: Failed to open file " << arg << "." << endl;
                return false;
            }
        }
    }

    in = owned_in ? owned_in.get() : &cin;

    switch (setWhatWith(iss)) {
        case 0: return false;
        case 1:
        case 2: return setOut(iss);
        default: return false;
    }
}

bool Tr::setAndValidateAttributes(istringstream &iss) {
    iss >> ws;
    return setArg(iss);
}


bool Tr::setAndValidateAttributes(istringstream &iss, string lastout, bool last) {
    iss >> ws;
    if (iss.peek() != '-') {
        err << "Error: Wrong pipeline format." << endl;
        return false;
    }

    int x = setWhatWith(iss);

    if (x == 1) {
        if (!last) {
            err << "Error: Command in pipeline can't have redirection." << endl;
            return false;
        }
    } else if (x == 2) {
        iss >> ws;
        if (iss.peek() == '>' && !last) {
            err << "Error: Command in pipeline can't have redirection." << endl;
            return false;
        }
    } else return false;

    arg = lastout;

    owned_in = make_unique<istringstream>(arg);
    in = owned_in.get();

    return setOut(iss);
}


string Tr::execute() {
    string s, out;
    while (getline(*in, s)) {
        int j = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == what[j]) {
                j++;
            }
            else j = 0;

            if (j == what.length()) {
                s.replace(i-j+1, what.length(), with);
                i = i - j + with.length();
                j = 0;
            }
        }

        out += s + "\n";
    }

    cin.clear();
    return out.substr(0, out.size()-1);
}

void Tr::executeOutput() {
    *out << execute();
}

