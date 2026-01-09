#include "Touch.h"

void Touch::execute() {
    if (filesystem::exists(arg)) {
        err << "Error: File already exists." << endl;
    }
    else {
        ofstream f(arg);
        if (!f.good()) {
            err << "Error: Failed to create file." << endl;
        }
    }
}