#include "Rm.h"

string Rm::execute() {
    if (!filesystem::exists(arg)) {
        err << "Error: File " << arg << " does not exist." << endl;
        return "";
    }

    filesystem::remove(arg);

    return "";
}

void Rm::executeOutput() {
    execute();
}
