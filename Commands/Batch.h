#pragma once

#include "Abstracts/NoOutArgCommand.h"

class Batch : public NoOutArgCommand {
public:
    using NoOutArgCommand::NoOutArgCommand;

    string execute() override;

    void executeOutput() override;
};