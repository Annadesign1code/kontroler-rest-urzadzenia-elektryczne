#include "Urzadzenie.h"

Urzadzenie::Urzadzenie(double napiecie, double natezenie) 
    : napiecie(napiecie), natezenie(natezenie) {}

Zarowka::Zarowka(double u, double i) : Urzadzenie(u, i) {}
double Zarowka::obliczMoc() { return napiecie * natezenie; }

Grzejnik::Grzejnik(double u, double i) : Urzadzenie(u, i) {}
double Grzejnik::obliczMoc() { return napiecie * natezenie; }

Silnik::Silnik(double u, double i) : Urzadzenie(u, i) {}
double Silnik::obliczMoc() { return napiecie * natezenie * SPRAWNOSC; }