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