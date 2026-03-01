#include "Command.h"

using namespace std;

bool Command::setOut(istringstream &iss) {
    if (string s; iss >> s) {
        if (s[0] == '>') {
            s = s.substr(1, s.size() - 1);
            if (s.empty()) iss >> s;
            if (s.empty()) {
                err << "Error: Please provide a filename for redirection." << endl;
                return false;
            }

            if (s[0] == '>') {
                s = s.substr(1, s.size() - 1);
                if (s.empty()) iss >> s;
                if (s.empty()) {
                    err << "Error: Please provide a filename for redirection." << endl;
                    return false;
                }

                owned_out = make_unique<ofstream>(s, ofstream::app);
            }
            else owned_out = make_unique<ofstream>(s);

            if (!owned_out->good()) {
                err << "Error: Failed to open file " << s << "." << endl;
                return false;
            }

            if (iss >> s) {
                err << "Error: Too many arguments." << endl;
                return false;
            }
        }
        else {
            err << "Error: Too many arguments." << endl;
            return false;
        }
    }

    out = owned_out ? owned_out.get() : &cout;

    return true;
}


bool Command::setAndValidateAttributes(istringstream& iss) {
    return setOut(iss);
}

bool Command::setAndValidateAttributes(istringstream& iss, string lastout, bool last) {
    err << "Error: Incorrect pipe usage." << endl;

    return false;
}

bool Command::setAndValidateFirst(istringstream& iss) {
    return setAndValidateAttributes(iss);
}

bool Command::hasRedirect() {
    return out != &cout;
}

