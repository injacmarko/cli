#pragma once

#include "Abstracts/FileArgCommand.h"

class Touch : public FileArgCommand {
public:
    using FileArgCommand::FileArgCommand;

    void execute() override;
};