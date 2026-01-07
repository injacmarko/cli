#pragma once

#include <string>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>

using namespace std;

class Command {
public:
    virtual ~Command();

    Command(string opt, string arg)
        :opt(opt), arg(arg), out(cout), owned_in(setIstream()), in(owned_in ? *owned_in : cin) {}

    //Izvrsavanje
    virtual void execute();

    //Proveravanje gresaka u pisanju komande
    virtual bool validate();

protected:
    //Postavljanje ulaznog toka
    unique_ptr<istream> setIstream();

    //Postavljanje izlaznog toka
    unique_ptr<ostream> setOstream();

    string opt;
    string arg;

    unique_ptr<ostream> owned_out;
    ostream& out;

    unique_ptr<istream> owned_in;
    istream& in;

    ostream& err = cout;
};