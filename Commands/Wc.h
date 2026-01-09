#pragma once

#include "Abstracts/OptArgCommand.h"

class Wc : public OptArgCommand {
public:
    using OptArgCommand::OptArgCommand;

    void execute() override;
};