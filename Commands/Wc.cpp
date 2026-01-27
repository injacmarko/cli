#include "Wc.h"

bool Wc::validateOpt() {
    if (opt != "-w" && opt != "-c") {
        err << "Error: Unknown option." << endl;
        return false;
    }

    return true;
}


string Wc::execute() {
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

    in->clear();
    return to_string(cnt);
}

void Wc::executeOutput() {
    *out << execute() << endl;
}
