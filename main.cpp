#include "Parser.h"

int main() {
    Parser parser;

    while (true) {
        parser.parseInput(parser.getInput());
    }

    return 0;
}