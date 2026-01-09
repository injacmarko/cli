#include "Time.h"
#include <ctime>

void Time::execute() {
    time_t now = time(nullptr);
    tm* local = localtime(&now);
    *out << local->tm_hour << ":" << local->tm_min << ":" << local->tm_sec << endl;
}
