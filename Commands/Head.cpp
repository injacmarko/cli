#include "Head.h"

bool Head::validateOpt() {
    opt = opt.substr(1, opt.length() - 1);

    for (int i = 0; i < opt.length(); i++) {
        if (opt[i] < 48 || opt[i] > 57) {
            err << "Error: Provide a number for the option." << endl;
            return false;
        }
    }

    if (opt.length() > 5) {
        err << "Error: Maximum of 5 digits." << endl;
        return false;
    }

    return true;
}


string Head::execute() {
    int n = stoi(opt);

    string output, s;
    for (int i = 0; i < n; i++) {
        if (getline(*in, s)) {
            output += s + "\n";
        }
    }

    return output.substr(0, output.length() - 1);
}

void Head::executeOutput() {
    *out << execute() << endl;
}
