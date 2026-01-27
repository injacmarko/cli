#pragma once

#include "ArgCommand.h"

//Komanda sa opcijama i argumentom
class OptArgCommand : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    bool setAndValidateAttributes(istringstream& iss) override;

    bool setAndValidateAttributes(istringstream& iss, string lastout, bool last) override;

protected:
    virtual bool validateOpt() = 0;

    string opt;
};