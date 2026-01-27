#pragma once

#include <iostream>
#include "Commands/Abstracts/Command.h"
#include "Commands/Date.h"
#include "Commands/Echo.h"
#include "Commands/Time.h"
#include "Commands/Touch.h"
#include "Commands/Wc.h"

using namespace std;

class Parser {
public:
    static Parser* getInstance();

    //Parsovanje ulaza
    void parseInput();

private:
    Parser() = default;

    //Parsovanje komandi
    void parseCmd(string cmdInput);

    //Parsovanje komandi u pipe-u
    void parseCmdPipe(string cmdInput, bool first, bool last);

    Command* getCmd(string cmd);

    static Parser* instance;

    string lastout;

    string ready = "$";
};