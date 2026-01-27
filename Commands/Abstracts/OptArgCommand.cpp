#include "OptArgCommand.h"

bool OptArgCommand::setAndValidateAttributes(istringstream& iss) {
    iss >> ws;
    if (iss.peek() != '-') {
        err << "Error: No option provided.";
        return false;
    }

    iss >> opt >> ws;

    return setArg(iss);
}

bool OptArgCommand::setAndValidateAttributes(istringstream& iss, string lastout) {
    iss >> ws;
    if (iss.peek() != '-') {
        err << "Error: No option provided.";
        return false;
    }

    iss >> opt >> ws;

    arg = lastout;

    owned_in = make_unique<istringstream>(arg);
    in = owned_in.get();

    out = &cout;

    return true;
}