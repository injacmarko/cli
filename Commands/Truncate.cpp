#include "Truncate.h"

string Truncate::execute() {
    if (!filesystem::exists(arg)) {
        err << "Error: File " << arg << " does not exist." << endl;
        return "";
    }

    ofstream f(arg);
    if (!f.good()) {
        err << "Error: File " << arg << " could not be opened." << endl;
    }

    return "";
}

void Truncate::executeOutput() {
    execute();
}
