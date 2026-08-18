# Kontroler REST - Urządzenia Elektryczne

Projekt realizuje symulację kontrolera architektury REST zarządzającego obiektami urządzeń elektrycznych. Aplikacja została napisana w języku **C++** (w standardzie C++14 lub nowszym) z wykorzystaniem zaawansowanych mechanizmów programowania obiektowego (OOP) oraz nowoczesnego zarządzania pamięcią.

## 🚀 Funkcjonalności
* **Zarządzanie urządzeniami**: Pełna obsługa różnych typów odbiorników prądu (Żarówka, Grzejnik, Silnik).
* **Polimorficzne obliczanie mocy**: Wykorzystanie metod wirtualnych do dedykowanego wyliczania poboru mocy dla każdego typu urządzenia (w tym uwzględnienie sprawności urządzenia dla klasy `Silnik`).
* **Bezpieczna kontrola typów**: Weryfikacja typu urządzenia przy fabrykacji obiektów wraz z obsługą wyjątków dla nieznanych parametrów.

## 🛠️ Architektura i Zarządzanie Pamięcią
Projekt bazuje na bezpiecznych strukturach nowoczesnego języka C++ (zasada RAII):
* `Urzadzenie` – Główna klasa abstrakcyjna definiująca pola chronione (`napiecie`, `natezenie`) oraz metodę czysto wirtualną `obliczMoc() = 0`.
* `Zarowka` / `Grzejnik` – Klasy pochodne nadpisujące logikę obliczeń na podstawie wzoru podstawowego.
* `Silnik` – Klasy pochodna uwzględniająca prywatną stałą statyczną sprawności (`SPRAWNOSC = 0.9`).
* `KontrolerMocy` – Komponent zarządzający kolekcją polimorficzną za pomocą `std::vector<std::unique_ptr<Urzadzenie>>`. Odpowiada za bezpieczne tworzenie obiektów (`std::make_unique`), przenoszenie własności pamięci (`std::move`) oraz bezpieczną iterację po elementach.

## 💻 Wynik działania programu i testy
Test programu polegał na weryfikacji mechanizmu polimorfizmu dynamicznego dla klasy pochodnej `Silnik`. Zgodnie z założeniami fizycznymi, moc silnika elektrycznego uwzględnia współczynnik sprawności (0.9).

Dla wprowadzonych danych testowych (U = 230V, I = 10A) podstawowy wzór dałby wynik 2300 W. Program poprawnie wywołał jednak polimorficzną metodę `obliczMoc()` nadpisaną w klasie `Silnik`, zwracając wynik pomniejszony o sprawność: 230 * 10 * 0.9 = 2070.00 W. Test zakończył się powodzeniem.

```bash
Typ (1-zarowka, 2-silnik, 3-grzejnik): 2
Napiecie U [V]: 230
Natezenie I [A]: 10

--- Wynik z kolekcji ---
Moc: 2070.00 W
```

Poniższy zrzut ekranu przedstawia graficzne potwierdzenie wykonania testów:

![Działanie programu](screenshot1.png)

## 📋 Wymagania systemowe
* Standard C++14 lub nowszy (wykorzystanie `std::make_unique`, `constexpr`, `override` oraz `std::unique_ptr`)
* Dowolny nowoczesny kompilator C++ (np. GCC, Clang, MSVC)

## 🔑 Licencja
Projekt ma charakter edukacyjny. Nie zawiera wyraźnie zadeklarowanej licencji komercyjnej w tym repozytorium.