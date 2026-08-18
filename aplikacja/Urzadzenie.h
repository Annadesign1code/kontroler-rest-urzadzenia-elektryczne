#ifndef URZADZENIE_H
#define URZADZENIE_H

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