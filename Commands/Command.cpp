#include "Command.h"

using namespace std;

unique_ptr<istream> Command::setIstream() {
    if (arg.front() == '\"' && arg.back() == '\"') {
        return make_unique<istringstream>(arg);
    }
    else if (!arg.empty()) {
        return make_unique<ifstream>(arg);
    }
    else { return nullptr; }
}
