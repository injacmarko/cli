#include "Parser.h"

Parser* Parser::instance = nullptr;

Parser *Parser::getInstance() {
    if (instance == nullptr) {
        instance = new Parser();
    }

    return instance;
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
    } else {
        return nullptr;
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

void Parser::parseCmdPipe(string cmdInput, bool first, bool last) {
    istringstream iss(cmdInput);

    string cmd;
    iss >> cmd;
    Command* command = getCmd(cmd);
    if (command == nullptr) {
        cout << "Nonexistent command: " << cmd << endl;
        return;
    }

    if (first) {
        if (command->setAndValidateAttributes(iss)) {
            lastout = command->execute();
        }
    }
    else if (last) {
        if (command->setAndValidateAttributes(iss, lastout)) {
            command->executeOutput();
        }
    }
    else {
        if (command->setAndValidateAttributes(iss, lastout)) {
            lastout = command->execute();
        }
    }

    delete command;
}

void Parser::parseInput() {
    cout << ready << " ";
    string input;
    getline(cin, input);

    bool pipe = false;
    int cmdCount = 0;
    for (int i = 0; i < input.length(); i++) {
        if (input[i] == '|') {
            parseCmdPipe(input.substr(0, i), cmdCount == 0, false);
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
