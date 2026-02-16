#pragma once

#include "Abstracts/ArgCommand.h"

class Tr : public ArgCommand {
public:
    using ArgCommand::ArgCommand;

    string execute() override;

    void executeOutput() override;

    bool setAndValidateAttributes(istringstream &iss, string lastout, bool last) override;

    bool setAndValidateAttributes(istringstream &iss) override;

protected:
    bool setArg(istringstream& iss) override;

private:
    int setWhatWith(istringstream& iss);

    //Sta se zamenjuje
    string what;

    //Cime se zamenjuje
    string with;
};