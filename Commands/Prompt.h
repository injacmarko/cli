#pragma once

#include "Abstracts/NoOutArgCommand.h"

class Prompt : public NoOutArgCommand {
public:
    using NoOutArgCommand::NoOutArgCommand;

    string execute() override;

    void executeOutput() override;

    bool setArg(istringstream &iss) override;

    bool setAndValidateAttributes(istringstream &iss, string lastout, bool last) override;
};