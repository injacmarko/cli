#include "Echo.h"

void Echo::execute() {
    string echo, s;
    while (getline(*in, s)) {
        echo += s + "\n";
    }
    cin.clear();
    *out << echo;
}
