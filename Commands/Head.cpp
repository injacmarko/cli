#include "Head.h"

bool Head::validateOpt() {
    opt = opt.substr(1, opt.length() - 1);

    if (opt[0] != 'n') {
        err << "Error: Wrong option format." << endl;
        return false;
    }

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

    string input, s;
    while (getline(*in, s)) {
        input += s + "\n";
    }
    input = input.substr(0, input.length() - 1);

    istringstream ss(input);

    string output;
    for (int i = 0; i < n; i++) {
        if (getline(ss, s)) {
            output += s + "\n";
        }
    }

    cin.clear();
    return output.substr(0, output.length() - 1);
}

void Head::executeOutput() {
    *out << execute();
}
