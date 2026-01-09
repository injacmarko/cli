#include "Date.h"

void Date::execute() {
    time_t now = time(nullptr);
    tm* local = localtime(&now);
    *out << local->tm_mday << "." << local->tm_mon + 1 << "." << local->tm_year + 1900 << "." << endl;
}
