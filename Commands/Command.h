#pragma once

#include <string>
#include <iostream>
#include <memory>
#include <sstream>
#include <fstream>
#include <filesystem>

using namespace std;

//Komanda bez opcija i argumenta
class Command {
public:
    virtual ~Command() = default;

    //Proveravanje ulaza i postavljanje polja
    virtual bool setAndValidateAttributes(istringstream& iss);

    //Izvrsavanje
    virtual void execute() = 0;

protected:
    //Vlasnik izlaznog toka
    unique_ptr<ostream> owned_out;
    ostream *out = nullptr;

    ostream& err = cout;
};