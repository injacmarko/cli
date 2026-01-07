#include "Echo.h"

void Echo::execute() {
    string echo;
    while (getline(*in, echo)) {
        *out << echo << endl;
    }
}

bool Echo::validate(string input) {
    istringstream iss(input);
    string s;
    iss >> s;

    iss >> ws;
    if (iss.peek() == '-') {
        err << "Error: Options not supported for this command" << endl;
        return false;
    }
    iss >> ws;
    if (iss.peek() == '"') {
        getline(iss, s, '"');
        getline(iss, s, '"');
    }
    if (iss >> s) {
        err << "Error: Too many arguments" << endl;
        return false;
    }
    return true;
}
