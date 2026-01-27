#include "Time.h"
#include <ctime>

string Time::execute() {
    time_t now = time(nullptr);
    tm* local = localtime(&now);

    string h = local->tm_hour < 10 ? "0" + to_string(local->tm_hour) : to_string(local->tm_hour);
    string m = local->tm_min < 10 ? "0" + to_string(local->tm_min) : to_string(local->tm_min);
    string s = local->tm_sec < 10 ? "0" + to_string(local->tm_sec) : to_string(local->tm_sec);

    return h + ":" + m + ":" + s;
}

void Time::executeOutput() {
    *out << execute() << endl;
}
