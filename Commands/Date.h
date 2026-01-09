#pragma once

#include "Command.h"

class Date : public Command {
public:
    using Command::Command;

    void execute() override;
};