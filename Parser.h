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
    //Dobijanje ulaza sa komandne linije
    string getInput();

    //Parsovanje ulaza
    void parseInput(string input);

    //Postavljanje ready znaka
    static void setReady(string ready);

protected:
    //Parsovanje komandi
    virtual void parseCmd(string cmdInput);

    //Parsovanje komandi u pipe-u
    virtual bool parseCmdPipe(string cmdInput, bool first, bool last);

    Command* getCmd(string cmd);

    string lastout;

    static string ready;
};