#include "Wc.h"

void Wc::execute() {
    int cnt = 0;

    if (opt == "-w") {
        string s;

        while (*in >> s) {
            cnt++;
        }
    }
    else if (opt == "-c") {
        char c;

        while (in->get(c)) {
            cnt++;
        }
    }
    else {
        err << "Error: " << opt << " is not a valid option." << endl;
        return;
    }

    in->clear();
    *out << cnt << endl;
}
