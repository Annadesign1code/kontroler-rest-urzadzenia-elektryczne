#include "KontrolerMocy.h"
#include <stdexcept>
#include <iostream>
#include <cstdio>

std::unique_ptr<Urzadzenie> KontrolerMocy::utworzUrzadzenie(int typ, double u, double i) {
    switch (typ) {
        case 1: return std::make_unique<Zarowka>(u, i);
        case 2: return std::make_unique<Silnik>(u, i);
        case 3: return std::make_unique<Grzejnik>(u, i);
        default: throw std::invalid_argument("Nieznany typ urzadzenia.");
    }
}

void KontrolerMocy::dodajDoKolekcji(std::unique_ptr<Urzadzenie> urz) {
    urzadzenia.push_back(std::move(urz));
}

void KontrolerMocy::wyswietlWszystkieMoce() {
    for (const auto& u : urzadzenia) {
        std::printf("Moc: %.2f W\n", u->obliczMoc());
    }
}