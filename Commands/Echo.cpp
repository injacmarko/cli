#include "Echo.h"

string Echo::execute() {
    string echo, s;
    while (getline(*in, s)) {
        echo += s + "\n";
    }
    cin.clear();
    return echo.substr(0, echo.length() - 1);
}

void Echo::executeOutput() {
    *out << execute() << endl;
}
