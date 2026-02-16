#include "Prompt.h"
#include "../Parser.h"

string Prompt::execute() {
    string s;
    while (getline(*in, s)) {
        arg += s + "\n";
    }
    cin.clear();

    arg = arg.substr(0, arg.length()-1);

    Parser::getInstance()->setReady(arg);

    return "";
}

void Prompt::executeOutput() {
    execute();
}

bool Prompt::setArg(istringstream &iss) {
    char c;
    if (!iss.get(c)) {
        owned_in = nullptr;
    }
    else {
        if (c != '"') {
            err << "Error: Wrong argument format." << endl;
            return false;
        }

        string s;
        while (iss.get(c)) {
            s += c;
            if (c == '"') break;
        }
        if (s[s.length()-1] != '"') {
            err << "Error: Wrong argument format." << endl;
            return false;
        }

        s = s.substr(0, s.length()-1);

        owned_in = make_unique<istringstream>(s);
        if (iss >> s) {
            err << "Error: Too many arguments." << endl;
            return false;
        }
    }

    in = owned_in ? owned_in.get() : &cin;

    return true;
}

bool Prompt::setAndValidateAttributes(istringstream &iss, string lastout, bool last) {
    if (!last) {
        err << "Error: Command with no output can only be at the end of the pipeline." << endl;
        return false;
    }

    arg = lastout;
    return true;
}
