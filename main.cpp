#include "Parser.h"

int main() {
    while (true) {
        Parser::getInstance()->parseInput(Parser::getInstance()->getInput(), false);
    }

    return 0;
}