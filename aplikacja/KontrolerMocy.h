#ifndef KONTROLERMOCY_H
#define KONTROLERMOCY_H

#include "Urzadzenie.h"
#include <memory>
#include <vector>

class KontrolerMocy {
private:
    std::vector<std::unique_ptr<Urzadzenie>> urzadzenia;

public:
    std::unique_ptr<Urzadzenie> utworzUrzadzenie(int typ, double u, double i);
    void dodajDoKolekcji(std::unique_ptr<Urzadzenie> urz);
    void wyswietlWszystkieMoce();
};

#endif