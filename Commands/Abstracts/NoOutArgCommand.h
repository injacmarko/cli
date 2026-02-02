#pragma once

#include "ArgCommand.h"

//Komanda sa argumentom bez izlaznog toka
class NoOutArgCommand : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    bool setAndValidateAttributes(istringstream& iss, string lastout, bool last) override;

    bool setAndValidateFirst(istringstream &iss) override;

protected:
    bool setArg(istringstream &iss) override;
};