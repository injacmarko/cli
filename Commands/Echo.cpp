#include "Echo.h"

void Echo::execute() {
    string echo;
    while (getline(in, echo)) {
        out << echo << endl;
    }
}

bool Echo::validate() {
    if (!opt.empty()) {
        err << "Error: Options not supported for echo command" << endl;
        return false;
    }
    return true;
}
