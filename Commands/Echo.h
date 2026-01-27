#pragma once

#include "Abstracts/ArgCommand.h"

using namespace std;

class Echo : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    string execute() override;

    void executeOutput() override;
};
