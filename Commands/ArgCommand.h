#pragma once

#include "Command.h"

//Komanda sa argumentom bez opcija
class ArgCommand : public Command {
public:
    using Command::Command;

    bool setAndValidateAttributes(istringstream& iss) override;
protected:
    string arg;
};