#include "Parser.h"

int main() {
    while (true) {
        Parser::getInstance()->parseInput(Parser::getInstance()->getInput());
    }

    return 0;
}