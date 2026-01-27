#include "ArgCommand.h"

bool ArgCommand::setArg(istringstream& iss) {
    if (iss.peek() == '"') {
        getline(iss, arg, '"');
        getline(iss, arg, '"');

        owned_in = make_unique<istringstream>(arg);
    }
    else {
        iss >> arg;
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

    if (string s; iss >> s) {
        err << "Error: Too many arguments." << endl;
        return false;
    }

    //Kasnije ce se implementirati preusmeravanje izlaznog toka
    out = &cout;

    in = owned_in ? owned_in.get() : &cin;

    return true;
}

bool ArgCommand::setAndValidateAttributes(istringstream &iss) {
    iss >> ws;
    if (iss.peek() == '-') {
        err << "Error: Options not supported for this command." << endl;
        return false;
    }

    return setArg(iss);
}

bool ArgCommand::setAndValidateAttributes(istringstream& iss, string lastout) {
    iss >> ws;
    if (iss.peek() == '-') {
        err << "Error: Options not supported for this command." << endl;
        return false;
    }

    arg = lastout;

    owned_in = make_unique<istringstream>(arg);
    in = owned_in.get();

    out = &cout;

    return true;
}

