#pragma once

#include "ArgCommand.h"

class OptArgCommand : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    bool setAndValidateAttributes(istringstream& iss) override;

protected:
    string opt;
};