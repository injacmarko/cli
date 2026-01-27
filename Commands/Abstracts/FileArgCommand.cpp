#include "FileArgCommand.h"

bool FileArgCommand::setArg(istringstream &iss) {
    iss >> ws;

    if (!(iss >> arg)) {
        err << "Error: Please provide a filename." << endl;
        return false;
    }
    return true;
}

bool FileArgCommand::setAndValidateAttributes(istringstream &iss, string lastout) {
    return Command::setAndValidateAttributes(iss, lastout);
}

