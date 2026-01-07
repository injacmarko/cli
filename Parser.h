#pragma once

#include <iostream>

using namespace std;

class Parser {
public:
    static Parser* getInstance();
private:
    Parser();

    static Parser* instance;
};