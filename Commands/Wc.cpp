#include "Wc.h"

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
    else {
        err << "Error: " << opt << " is not a valid option." << endl;
        return "";
    }

    in->clear();
    return to_string(cnt);
}

void Wc::executeOutput() {
    *out << execute() << endl;
}
