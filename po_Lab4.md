# Zadanie laboratoryjne  

![VS Code](https://img.shields.io/badge/IDE-VS%20Code-007ACC?logo=visualstudiocode&logoColor=white)
![Visual Studio](https://img.shields.io/badge/IDE-Visual%20Studio-5C2D91?logo=visualstudio&logoColor=white)
![IntelliJ IDEA](https://img.shields.io/badge/IDE-IntelliJ%20IDEA-000000?logo=intellijidea&logoColor=white)
![Mermaid](https://img.shields.io/badge/Diagram-Mermaid-FF3670?logo=mermaid&logoColor=white)
![GitHub Markdown](https://img.shields.io/badge/Format-GitHub%20Markdown-181717?logo=github&logoColor=white)

[![C++ Reference](https://img.shields.io/badge/Dokumentacja-C%2B%2B%20Reference-00599C?logo=c%2B%2B&logoColor=white)](https://en.cppreference.com/w/)
[![Java Documentation](https://img.shields.io/badge/Dokumentacja-Java%20Docs-ED8B00?logo=openjdk&logoColor=white)](https://docs.oracle.com/en/java/)

**Przedmiot:** *Programowanie obiektowe*  

## <img src="https://img.icons8.com/color/48/student-male--v1.png" alt="Piktogram dane studenta" width="24" /> Dane studenta





## <img src="https://img.icons8.com/color/48/info--v1.png" alt="Piktogram informacje o zadaniu" width="24" /> Informacje o zadaniu

| Pole | Wartość |
|---|---|
| Numer laboratorium | 4 |
| Temat laboratorium | Podstawy programowania obiektowego - Kontrolery w tym REST w ujęciu obiektowym, nadpisywanie metod i kolekcje |
| Data realizacji | 20.06.2026 |
| Data oddania | 20.06.2026 |
| Język programowania | CPP/JAVA |
| Środowisko / IDE | VSC/VS/ IntelliJ IDEA|

## <img src="https://img.icons8.com/color/48/task.png" alt="Piktogram tresc zadania" width="24" /> Treść zadania

Krótki opis zadania:

Napisz program, który tworzy kontroler REST umożliwiający obliczanie mocy urządzeń elektrycznych. Program powinien umożliwiać użytkownikowi wybór typu urządzenia (np. żarówka, silnik, grzejnik) oraz wprowadzenie odpowiednich parametrów (np. napięcie i natężenie prądu). Na podstawie tych danych program powinien obliczyć i wyświetlić moc urządzenia.

## <img src="https://img.icons8.com/color/48/checklist.png" alt="Piktogram wymagania funkcjonalne" width="24" /> Wymagania funkcjonalne

| ID | Opis wymagania | Poziom 
|---|---|---|
| WF-01 | Program umożliwia wybór typu urządzenia: żarówka, silnik lub grzejnik. | Wysoki |
| WF-02 | Dla każdego typu urządzenia program oblicza moc. | Wysoki |
| WF-03 | Program umożliwia wprowadzenie parametrów: napięcie i natężenie prądu. | Wysoki |
| WF-04 | Implementacja wykorzystuje klasę abstrakcyjną i polimorfizm w klasach potomnych. | Wysoki |

## <img src="https://img.icons8.com/color/48/inspection.png" alt="Piktogram wymagania niefunkcjonalne" width="24" /> Wymagania niefunkcjonalne

| ID | Opis wymagania | Poziom |
|---|---|---|
| WN-01 | Kod jest napisany w języku C++ zgodnie z zasadami programowania obiektowego. | Wysoki |
| WN-02 | Program kompiluje się bez błędów w standardowym kompilatorze C++ (np. g++). | Wysoki |
| WN-03 | Kod jest czytelny i podzielony na klasy odpowiadające urządzeniom elektrycznym. | Średni |
| WN-04 | Interfejs tekstowy programu zawiera jasne komunikaty dla użytkownika. | Średni |

## <img src="https://img.icons8.com/color/48/workflow.png" alt="Piktogram realizacja zadania" width="24" /> Realizacja zadania



Opis implementacji:

Program implementuje abstrakcyjną klasę `Urzadzenie` i konkretne klasy `Zarowka`, `Silnik` oraz `Grzejnik`. Każda klasa potomna nadpisuje metodę `obliczMoc()`, a klasa `KontrolerMocy` przyjmuje dane wejściowe i tworzy odpowiedni obiekt w oparciu o wybrany typ urządzenia.

## <img src="https://img.icons8.com/color/48/class.png" alt="Piktogram diagram klas" width="24" /> Diagram klas (jeśli dotyczy)

```mermaid
classDiagram
    class Urzadzenie {
        +napiecie : double
        +natezenie : double
        +Urzadzenie(napiecie : double, natezenie : double)
        +obliczMoc() double
    }

    class Zarowka {
        +Zarowka(napiecie : double, natezenie : double)
        +obliczMoc() double
    }

    class Silnik {
        +Silnik(napiecie : double, natezenie : double)
        +obliczMoc() double
    }

    class Grzejnik {
        +Grzejnik(napiecie : double, natezenie : double)
        +obliczMoc() double
    }

    class KontrolerMocy {
        +uruchom() void
        +utworzUrzadzenie(typ : int, napiecie : double, natezenie : double) Urzadzenie*
    }

    Urzadzenie <|-- Zarowka
    Urzadzenie <|-- Silnik
    Urzadzenie <|-- Grzejnik
    KontrolerMocy --> Urzadzenie : tworzy / używa
```
## <img src="https://img.icons8.com/color/48/source-code.png" alt="Piktogram kod zrodlowy" width="24" /> Kod źródłowy


### <img src="https://img.icons8.com/color/48/c-plus-plus-logo.png" alt="Piktogram C++" width="24" /> C++/JAVA

```cpp
// ==========================================
// 1. Plik Urzadzenie.h
// ==========================================
#ifndef URZADZENIE_H
#define URZADZENIE_H

#include <string>

class Urzadzenie {
protected:
    double napiecie;
    double natezenie;

public:
    Urzadzenie(double napiecie, double natezenie);
    virtual ~Urzadzenie() = default;
    virtual double obliczMoc() = 0;
};

class Zarowka : public Urzadzenie {
public:
    Zarowka(double u, double i);
    double obliczMoc() override;
};

class Grzejnik : public Urzadzenie {
public:
    Grzejnik(double u, double i);
    double obliczMoc() override;
};

class Silnik : public Urzadzenie {
private:
    static constexpr double SPRAWNOSC = 0.9;
public:
    Silnik(double u, double i);
    double obliczMoc() override;
};

#endif


// ==========================================
// 2. Plik Urzadzenie.cpp
// ==========================================
#include "Urzadzenie.h"

Urzadzenie::Urzadzenie(double napiecie, double natezenie) 
    : napiecie(napiecie), natezenie(natezenie) {}

Zarowka::Zarowka(double u, double i) : Urzadzenie(u, i) {}
double Zarowka::obliczMoc() { return napiecie * natezenie; }

Grzejnik::Grzejnik(double u, double i) : Urzadzenie(u, i) {}
double Grzejnik::obliczMoc() { return napiecie * natezenie; }

Silnik::Silnik(double u, double i) : Urzadzenie(u, i) {}
double Silnik::obliczMoc() { return napiecie * natezenie * SPRAWNOSC; }


// ==========================================
// 3. Plik KontrolerMocy.h
// ==========================================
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


// ==========================================
// 4. Plik KontrolerMocy.cpp
// ==========================================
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


// ==========================================
// 5. Plik main.cpp
// ==========================================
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
```

```

```java
	// Kod źródłowy w języku Java (np. main.java, Urzadzenie.java, Zarowka.java, Silnik.java, Grzejnik.java, KontrolerMocy.java)

```



## <img src="https://img.icons8.com/color/48/combo-chart--v1.png" alt="Piktogram wynik dzialania" width="24" /> Wynik działania programu

Opis testów i przykładowe wyniki:

Test programu polegał na weryfikacji mechanizmu polimorfizmu dynamicznego dla klasy pochodnej `Silnik`. Zgodnie z założeniami fizycznymi, moc silnika elektrycznego uwzględnia współczynnik sprawności (0.9). 

Dla wprowadzonych danych testowych (U = 230V, I = 10A) podstawowy wzór dałby wynik 2300 W. Program poprawnie wywołał jednak polimorficzną metodę `obliczMoc()` nadpisaną w klasie `Silnik`, zwracając wynik pomniejszony o sprawność: 230 * 10 * 0.9 = 2070.00 W. Test zakończył się powodzeniem.

```bash
Typ (1-zarowka, 2-silnik, 3-grzejnik): 2
Napiecie U [V]: 230
Natezenie I [A]: 10

--- Wynik z kolekcji ---
Moc: 2070.00 W

```
## <img src="https://img.icons8.com/color/48/test-passed.png" alt="Piktogram samoocena" width="24" /> Samoocena studenta

| Kryterium | Tak / Nie | Uwagi |
|---|---|---|
| Program kompiluje się bez błędów | Tak | Brak błędów i ostrzeżeń podczas kompilacji g++ |
| Wszystkie wymagania zostały spełnione | Tak | Zrealizowano wymagania WF-01 do WF-04 oraz WN-01 do WN-04  |
| Kod jest czytelny i podzielony na klasy | Tak | Podział projektu na pliki Urzadzenie.h, Urzadzenie.cpp, KontrolerMocy.h, KontrolerMocy.cpp, main.cpp |
| Zastosowano zasady OOP | Tak | Wykorzystano polimorfizm dynamiczny i klasy abstrakcyjne |
| Zastosowano zasady czystego kodu | Tak | Zadbano o hermetyzację, czytelne nazwy i brak duplikacji |
| Zastosowano wzorce projektowe (jakie?) | Tak | Wzorzec Fabryki (metoda wytwórcza utworzUrzadzenie) |



## Przesłanie pliu do oceny:
[![Upload ZIP](https://img.shields.io/badge/Upload-PO_KowalskiJan_Lab4.zip-2ea44f?logo=icloud&logoColor=white)](https://upload2.pelo.com.pl) [zawartość, uzupełniony TEN plik oraz podfolder LAB4 z plikami zródłowymi]


## <img src="https://img.icons8.com/color/48/approval.png" alt="Piktogram ocena prowadzacego" width="24" /> Ocena prowadzącego

| Element oceny | Punkty maks. | Punkty uzyskane |
|---|---:|---:|
| Poprawność działania | 5 |  |
| Zastosowanie OOP | 5 |  |
| Jakość kodu | 3 |  |
| Terminowość oddania | 2 |  |
| **Suma** | **15** |  |

Skala oceniania:

| Zakres % | Punkty | Ocena |
|---|---|---|
| 0–50% | 0–7 | 2.0 |
| 51–60% | 8–9 | 3.0 |
| 61–70% | 10–11 | 3.5 |
| 71–80% | 12 | 4.0 |
| 81–90% | 13 | 4.5 |
| 91–100% | 14–15 | 5.0 |

OCENA:...

Uwagi prowadzącego:

................................................................................

................................................................................



