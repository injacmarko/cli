#pragma once
#include "Abstracts/Command.h"

using namespace std;

class Time : public Command {
public:
    using Command::Command;

    string execute() override;

    void executeOutput() override;
};
