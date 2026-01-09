#include "Parser.h"
#include "Commands/Abstracts/Command.h"
#include "Commands/Date.h"
#include "Commands/Echo.h"
#include "Commands/Time.h"
#include "Commands/Touch.h"
#include "Commands/Wc.h"

Parser* Parser::instance = nullptr;

Parser *Parser::getInstance() {
    if (instance == nullptr) {
        instance = new Parser();
    }

    return instance;
}

void Parser::parse() {
    while (true) {
        cout << ready;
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
        else if (cmd == "wc") {
            command = new Wc();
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
