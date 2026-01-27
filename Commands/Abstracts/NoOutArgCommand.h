#pragma once

#include "ArgCommand.h"

//Komanda sa argumentom bez izlaznog toka
class NoOutArgCommand : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    bool setAndValidateAttributes(istringstream& iss, string lastout, bool last) override;
protected:
    bool setArg(istringstream &iss) override;
};