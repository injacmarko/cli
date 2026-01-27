#include "FileArgCommand.h"

bool FileArgCommand::setArg(istringstream &iss) {
    iss >> ws;

    if (!(iss >> arg)) {
        err << "Error: Please provide a filename." << endl;
        return false;
    }
    if (string s; iss >> s) {
        err << "Error: Too many arguments." << endl;
        return false;
    }

    return true;
}

bool FileArgCommand::setAndValidateAttributes(istringstream &iss, string lastout, bool last) {
    return Command::setAndValidateAttributes(iss, lastout, last);
}

