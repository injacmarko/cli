#pragma once

#include "Command.h"

using namespace std;

class Echo : public Command {
public:
    virtual void execute();

    virtual bool validate();
};
