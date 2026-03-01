#include "BatchParser.h"

void BatchParser::parseCmd(string cmdInput) {
    istringstream iss(cmdInput);

    string cmd;
    iss >> cmd;
    Command* command = getCmd(cmd);
    if (command == nullptr) {
        cout << "Nonexistent command: " << cmd << endl;
        return;
    }

    if (command->setAndValidateAttributes(iss)) {
        if (command->hasRedirect()) command->executeOutput();
        else output += command->execute() + "\n";
    }
    delete command;
}

bool BatchParser::parseCmdPipe(string cmdInput, bool first, bool last) {
    istringstream iss(cmdInput);

    string cmd;
    iss >> cmd;
    Command* command = getCmd(cmd);
    if (command == nullptr) {
        cout << "Nonexistent command: " << cmd << endl;
        return false;
    }

    bool success = false;

    if (first) {
        if (command->setAndValidateFirst(iss)) {
            lastout = command->execute();
            success = true;
        }
    }
    else if (last) {
        if (command->setAndValidateAttributes(iss, lastout, true)) {
            if (command->hasRedirect()) command->executeOutput();
            else output += command->execute() + "\n";
            success = true;
        }
    }
    else {
        if (command->setAndValidateAttributes(iss, lastout, false)) {
            lastout = command->execute();
            success = true;
        }
    }

    delete command;

    return success;
}

string BatchParser::getOutput() {
    return output;
}

