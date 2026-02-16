#pragma once

#include "Abstracts/NoOutArgCommand.h"

class Batch : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    string execute() override;

    void executeOutput() override;
};