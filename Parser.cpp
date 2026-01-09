#include "Parser.h"
#include "Commands/Command.h"
#include "Commands/Date.h"
#include "Commands/Echo.h"
#include "Commands/Time.h"
#include "Commands/Touch.h"

Parser* Parser::instance = nullptr;

Parser *Parser::getInstance() {
    if (instance == nullptr) {
        instance = new Parser();
    }

    return instance;
}

void Parser::parse() {
    while (true) {
        cout << "$";
        Command* command;
        string input;
        getline(cin, input);
        istringstream iss(input);

        string cmd, opt, arg;
        iss >> cmd;
        if (cmd == "echo") {
            command = new Echo();
        }
        else if (cmd == "time") {
            command = new Time();
        }
        else if (cmd == "date") {
            command = new Date();
        }
        else if (cmd == "touch") {
            command = new Touch();
        }
        else {
            continue;
        }

        if (command->setAndValidateAttributes(iss)) {
            command->execute();
        }
        delete command;
        
        cout << endl;
    }
}
