#include "OptArgCommand.h"

bool OptArgCommand::setAndValidateAttributes(istringstream& iss) {
    iss >> ws;
    if (iss.peek() != '-') {
        err << "Error: No option provided.";
        return false;
    }

    iss >> opt >> ws;

    return setArg(iss) && validateOpt();
}

bool OptArgCommand::setAndValidateAttributes(istringstream& iss, string lastout, bool last) {
    iss >> ws;
    if (iss.peek() != '-') {
        err << "Error: No option provided.";
        return false;
    }

    iss >> opt >> ws;

    if (!last) {
        if (string s; iss >> s) {
            err << "Error: Command in pipeline can't have arguments." << endl;
            return false;
        }
    }

    arg = lastout;

    owned_in = make_unique<istringstream>(arg);
    in = owned_in.get();

    return setOut(iss) && validateOpt();
}