#include "Batch.h"

#include "../Parser.h"

string Batch::execute() {
    owned_in = make_unique<ifstream>(arg);
    in = owned_in.get();

    string l;
    while (getline(*in, l)) {
        Parser::getInstance()->parseInput(l);
    }

    return "";
}

void Batch::executeOutput() {
    execute();
}

