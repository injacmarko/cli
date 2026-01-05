#pragma once

#include <string>

using namespace std;

class Command {
public:
    Command(string opt, string arg)
        :opt(opt), arg(arg) {}
    Command(string arg)
        :arg(arg) {}
    Command(string opt)
        :opt(opt) {}
    Command(string) {}
private:
    string opt = NULL;
    string arg = NULL;
};