#pragma once

#include "ArgCommand.h"

class FileArgCommand : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

protected:
    bool setArg(istringstream &iss) override;
};