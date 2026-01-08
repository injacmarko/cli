#include "Echo.h"

void Echo::execute() {
    string echo, s;
    while (getline(*in, s)) {
        echo += s + "\n";
    }
    cin.clear();
    *out << echo;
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
        while (s.back() != '"') {
            if (iss >> s) continue;
            break;
        }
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
