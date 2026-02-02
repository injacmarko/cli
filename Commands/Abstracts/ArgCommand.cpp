#include "ArgCommand.h"

bool ArgCommand::setArg(istringstream& iss) {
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

    return setOut(iss);
}

bool ArgCommand::setAndValidateAttributes(istringstream &iss) {
    iss >> ws;
    if (iss.peek() == '-') {
        err << "Error: Options not supported for this command." << endl;
        return false;
    }

    return setArg(iss);
}

bool ArgCommand::setAndValidateAttributes(istringstream& iss, string lastout, bool last) {
    if (!last) {
        if (string s; iss >> s) {
            err << "Error: Command in pipeline can't have arguments." << endl;
            return false;
        }
    }

    arg = lastout;

    owned_in = make_unique<istringstream>(arg);
    in = owned_in.get();

    return setOut(iss);
}

