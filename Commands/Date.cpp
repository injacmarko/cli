#include "Date.h"

string Date::execute() {
    time_t now = time(nullptr);
    tm* local = localtime(&now);
    return to_string(local->tm_mday) + "." + to_string(local->tm_mon + 1) + "." + to_string(local->tm_year + 1900) + ".";
}

void Date::executeOutput() {
    *out << execute() << endl;
}
