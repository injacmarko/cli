#pragma once

#include "ArgCommand.h"

//Komanda sa iskljucivo fajl argumentom
class FileArgCommand : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    bool setAndValidateAttributes(istringstream& iss, string lastout, bool last) override;
protected:
    bool setArg(istringstream &iss) override;
};