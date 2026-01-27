#pragma once

#include "Abstracts/FileArgCommand.h"

class Touch : public FileArgCommand {
public:
    using FileArgCommand::FileArgCommand;

    string execute() override;

    void executeOutput() override;
};