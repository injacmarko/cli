#include "NoOutArgCommand.h"

bool NoOutArgCommand::setArg(istringstream &iss) {
    iss >> ws;

    if (!(iss >> arg)) {
        err << "Error: Please provide an argument." << endl;
        return false;
    }
    if (string s; iss >> s) {
        err << "Error: Too many arguments." << endl;
        return false;
    }

    return true;
}

bool NoOutArgCommand::setAndValidateAttributes(istringstream &iss, string lastout, bool last) {
    return Command::setAndValidateAttributes(iss, lastout, last);
}

