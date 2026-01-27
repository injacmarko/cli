#include "Command.h"

using namespace std;

bool Command::setAndValidateAttributes(istringstream& iss) {
    if (string s; iss >> s) {
        err << "Error: Options and arguments not supported for this command." << endl;
        return false;
    }

    //Kasnije ce se implementirati preusmeravanje toka
    out = &cout;

    return true;
}

bool Command::setAndValidateAttributes(istringstream& iss, string lastout) {
    err << "Error: Incorrect pipe usage." << endl;

    return false;
}
