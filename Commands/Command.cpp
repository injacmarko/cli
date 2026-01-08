#include "Command.h"

using namespace std;

void Command::setAttributes(istringstream& iss) {
    iss >> ws;
    if (iss.peek() == '-') {
        iss >> opt;
    }
    iss >> ws;
    if (iss.peek() == '"') {
        getline(iss, arg, '"');
        getline(iss, arg, '"');

        owned_in = make_unique<istringstream>(arg);
    }
    else {
        iss >> arg;
        if (arg.empty()) {
            owned_in = nullptr;
        }
        else {
            owned_in = make_unique<ifstream>(arg);
        }
    }

    //Kasnije ce se implementirati preusmeravanje izlaznog toka
    out = &cout;

    in = owned_in ? owned_in.get() : &cin;
}
