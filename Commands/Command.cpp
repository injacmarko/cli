#include "Command.h"

using namespace std;

bool Command::setAndValidateAttributes(istringstream& iss) {
    if (string s; iss >> s) {
        err << "Error: This command has no arguments or options." << endl;
        return false;
    }

    //Kasnije ce se implementirati preusmeravanje tokova
    out = &cout;

    in = &cin;

    return true;
}
