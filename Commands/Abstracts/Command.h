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

    //Proveravanje ulaza i postavljanje polja za komandu u cevovodu
    virtual bool setAndValidateAttributes(istringstream& iss, string lastout, bool last);

    //Proveravanje ulaza i postavljanje polja za prvu komandu u cevovodu
    virtual bool setAndValidateFirst(istringstream& iss);

    //Izbacivanje rezultata u outputstream
    virtual void executeOutput() = 0;

    //Izvrsavanje
    virtual string execute() = 0;

    //Provera da li ima redirekciju
    bool hasRedirect();

protected:
    bool setOut(istringstream& iss);

    //Vlasnik izlaznog toka
    unique_ptr<ostream> owned_out = nullptr;
    ostream *out = nullptr;

    //Izlazni tok za greske
    ostream& err = cout;
};