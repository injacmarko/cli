#pragma once

#include <iostream>

using namespace std;

class Parser {
public:
    static Parser* getInstance();

    void parse();

private:
    Parser() = default;

    static Parser* instance;

    string ready = "$";
};