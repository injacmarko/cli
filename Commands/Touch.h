#pragma once

#include "Abstracts/ArgCommand.h"

class Touch : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    void execute() override;
};