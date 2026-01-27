#pragma once

#include "Abstracts/OptArgCommand.h"

class Wc : public OptArgCommand {
public:
    using OptArgCommand::OptArgCommand;

    string execute() override;

    void executeOutput() override;

protected:
    bool validateOpt() override;
};