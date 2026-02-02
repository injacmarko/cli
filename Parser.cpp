#include "Parser.h"

Parser* Parser::instance = nullptr;

Parser* Parser::getInstance() {
    if (instance == nullptr) {
        instance = new Parser();
    }

    return instance;
}

void Parser::setReady(string ready) {
    this->ready = ready;
}

Command* Parser::getCmd(string cmd) {
    Command* command;

    if (cmd == "echo") {
        command = new Echo();
    } else if (cmd == "time") {
        command = new Time();
    } else if (cmd == "date") {
        command = new Date();
    } else if (cmd == "touch") {
        command = new Touch();
    } else if (cmd == "wc") {
        command = new Wc();
    } else if (cmd == "prompt") {
        command = new Prompt();
    } else if (cmd == "truncate") {
        command = new Truncate();
    } else if (cmd == "rm") {
        command = new Rm();
    } else if (cmd == "head") {
        command = new Head();
    } else if (cmd == "tr") {
        command = new Tr();
    } else if (cmd == "batch") {
        command = new Batch();
    } else {
        command = nullptr;
    }

    return command;
}

void Parser::parseCmd(string cmdInput) {
    istringstream iss(cmdInput);

    string cmd;
    iss >> cmd;
    Command* command = getCmd(cmd);
    if (command == nullptr) {
        cout << "Nonexistent command: " << cmd << endl;
        return;
    }

    if (command->setAndValidateAttributes(iss)) {
        command->executeOutput();
    }
    delete command;
}

bool Parser::parseCmdPipe(string cmdInput, bool first, bool last) {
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
        if (command->setAndValidateAttributes(iss)) {
            lastout = command->execute();
            success = true;
        }
    }
    else if (last) {
        if (command->setAndValidateAttributes(iss, lastout, true)) {
            command->executeOutput();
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

void Parser::parseInput(string input) {
    bool pipe = false;
    int cmdCount = 0;
    for (int i = 0; i < input.length(); i++) {
        if (input[i] == '|') {
            if (!parseCmdPipe(input.substr(0, i), cmdCount == 0, false)) {
                cout << endl;
                return;
            }
            input.erase(0, i + 1);
            i = 0;

            pipe = true;
            cmdCount++;
        }
    }

    if (pipe) parseCmdPipe(input, false, true);
    else parseCmd(input);

    cout << endl;
}

string Parser::getInput() {
    cout << ready << " ";
    string input;
    getline(cin, input);
    return input;
}

