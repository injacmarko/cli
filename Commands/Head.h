#pragma once
#include "Abstracts/OptArgCommand.h"

class Head : public OptArgCommand {
public:
    using OptArgCommand::OptArgCommand;

    string execute() override;

    void executeOutput() override;

protected:
    bool validateOpt() override;
};