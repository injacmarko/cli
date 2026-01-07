#pragma once

#include <string>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>

using namespace std;

class Command {
public:
    //Unosenje argumenata i opcija
    void setAttributes(istringstream& iss);

    //Izvrsavanje
    virtual void execute() = 0;

    //Proveravanje gresaka u pisanju komande
    virtual bool validate(string input) = 0;

protected:
    string opt;
    string arg;

    unique_ptr<ostream> owned_out;
    ostream *out = nullptr;

    unique_ptr<istream> owned_in;
    istream *in = nullptr;

    ostream& err = cout;
};