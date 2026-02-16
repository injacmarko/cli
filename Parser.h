#pragma once

#include <iostream>
#include "Commands/Abstracts/Command.h"
#include "Commands/Date.h"
#include "Commands/Echo.h"
#include "Commands/Time.h"
#include "Commands/Touch.h"
#include "Commands/Wc.h"
#include "Commands/Head.h"
#include "Commands/Prompt.h"
#include "Commands/Rm.h"
#include "Commands/Truncate.h"
#include "Commands/Tr.h"
#include "Commands/Batch.h"

using namespace std;

class Parser {
public:
    static Parser* getInstance();

    //Dobijanje ulaza sa komandne linije
    string getInput();

    //Parsovanje ulaza
    void parseInput(string input, bool batch);

    //Postavljanje ready znaka
    void setReady(string ready);

    string getBatchOutput();

private:
    Parser() = default;

    //Parsovanje komandi
    void parseCmd(string cmdInput, bool batch);

    //Parsovanje komandi u pipe-u
    bool parseCmdPipe(string cmdInput, bool first, bool last, bool batch);

    Command* getCmd(string cmd);

    static Parser* instance;

    string lastout;

    string batchOutput;

    string ready = "$";
};