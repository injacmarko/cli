#pragma once

#include "Parser.h"

class BatchParser : public Parser {
public:
    string getOutput();

protected:
    virtual void parseCmd(string cmdInput) override;

    virtual bool parseCmdPipe(string cmdInput, bool first, bool last) override;

private:
    string output;
};
