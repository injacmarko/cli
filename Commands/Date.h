#pragma once

#include "Abstracts/Command.h"

class Date : public Command {
public:
    using Command::Command;

    string execute() override;

    void executeOutput() override;

};