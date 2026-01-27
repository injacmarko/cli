#include "Prompt.h"
#include "../Parser.h"

string Prompt::execute() {
    Parser::getInstance()->setReady(arg);

    return "";
}

void Prompt::executeOutput() {
    execute();
}

bool Prompt::setArg(istringstream &iss) {
    if (iss.peek() != '"') {
        err << "Error: Wrong argument format." << endl;
        return false;
    }
    getline(iss, arg, '"');
    getline(iss, arg, '"');

    return true;
}

bool Prompt::setAndValidateAttributes(istringstream &iss, string lastout, bool last) {
    if (!last) {
        err << "Error: Command with no output can only be at the end of the pipeline." << endl;
        return false;
    }

    arg = lastout;
    return true;
}
