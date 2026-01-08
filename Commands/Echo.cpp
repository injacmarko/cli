#include "Echo.h"

void Echo::execute() {
    string echo;
    if (in == &cin) {
        string s;
        while (getline(*in, s)) {
            echo += s + "\n";
        }
        cin.clear();
        *out << echo << endl;
    }
    else {
        while (getline(*in, echo)) {
            *out << echo << endl;
        }
    }
}

bool Echo::validate(string input) {
    istringstream iss(input);
    string s;
    iss >> s >> s;

    if (s.front() == '-') {
        err << "Error: Options not supported for this command" << endl;
        return false;
    }
    if (s.front() == '"') {
        while (iss >> s && s.back() != '"') {}
        if (s.back() != '"') {
            err << "Error: Wrong argument format" << endl;
            return false;
        }
    }
    if (iss >> s) {
        err << "Error: Too many arguments" << endl;
        return false;
    }
    return true;
}
