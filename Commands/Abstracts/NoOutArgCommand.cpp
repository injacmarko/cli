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

bool NoOutArgCommand::setAndValidateFirst(istringstream &iss) {
    err << "Error: Command with no output can only be at the end of the pipe." << endl;
    return false;
}
