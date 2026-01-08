#include "Time.h"
#include <ctime>

void Time::execute() {
    time_t now = time(nullptr);
    tm* local = localtime(&now);
    *out << local->tm_hour << ":" << local->tm_min << ":" << local->tm_sec << endl;
}

bool Time::validate(string input) {
    istringstream iss(input);
    string s;
    iss >> s;

    if (iss >> s) {
        err << "Error: too many arguments" << endl;
        return false;
    }
    return true;
}