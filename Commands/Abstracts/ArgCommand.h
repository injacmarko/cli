#pragma once

#include "Command.h"

//Komanda sa argumentom bez opcija
class ArgCommand : public Command {
public:
    using Command::Command;

    bool setAndValidateAttributes(istringstream& iss) override;

    bool setAndValidateAttributes(istringstream& iss, string lastout, bool last) override;

protected:
    virtual bool setArg(istringstream& iss);

    string arg;

    //Vlasnik ulaznog toka
    unique_ptr<istream> owned_in;
    istream *in = nullptr;
};