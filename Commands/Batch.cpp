#include "Batch.h"

#include "../BatchParser.h"
#include "../Parser.h"

string Batch::execute() {
    if (!filesystem::exists(arg)) {
        err << "Error: File " << arg << " does not exist." << endl;
        return "";
    }

    owned_in = make_unique<ifstream>(arg);
    in = owned_in.get();

    BatchParser* bp = new BatchParser();

    string l;
    while (getline(*in, l)) {
        bp->parseInput(l);
    }

    return bp->getOutput();
}

void Batch::executeOutput() {
    *out << execute();
}

