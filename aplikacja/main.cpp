#include <iostream>
#include <memory>
#include <stdexcept>
#include "Urzadzenie.h"
#include "KontrolerMocy.h"

int main() {
    KontrolerMocy kontroler;
    int typ = 0;
    double u = 0.0;
    double i = 0.0;

    std::cout << "Typ (1-zarowka, 2-silnik, 3-grzejnik): ";
    std::cin >> typ;
    std::cout << "Napiecie U [V]: ";
    std::cin >> u;
    std::cout << "Natezenie I [A]: ";
    std::cin >> i;

    if (std::cin.fail()) {
        std::cout << "Blad: Podano nieprawidlowy format danych! Musisz podac liczbe." << std::endl;
        return 1;
    }

    try {
        std::unique_ptr<Urzadzenie> urz = kontroler.utworzUrzadzenie(typ, u, i);
        kontroler.dodajDoKolekcji(std::move(urz));
        
        std::cout << "\n--- Wynik z kolekcji ---" << std::endl;
        kontroler.wyswietlWszystkieMoce();
        
    } catch (const std::invalid_argument& e) {
        std::cout << "Blad: " << e.what() << std::endl;
    }

    return 0;
}