#include "Batch.h"

#include "../Parser.h"

string Batch::execute() {
    if (!filesystem::exists(arg)) {
        err << "Error: File " << arg << " does not exist." << endl;
        return "";
    }

    owned_in = make_unique<ifstream>(arg);
    in = owned_in.get();

    string l;
    while (getline(*in, l)) {
        Parser::getInstance()->parseInput(l, true);
    }

    return Parser::getInstance()->getBatchOutput();
}

void Batch::executeOutput() {
    *out << execute();
}

