#pragma once

#include "Command.h"

using namespace std;

class Echo : public Command {
public:
    using Command::Command;

    void execute() override;

    bool validate(string input) override;
};
