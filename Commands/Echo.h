#pragma once

#include "ArgCommand.h"
#include "Command.h"

using namespace std;

class Echo : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    void execute() override;
};
