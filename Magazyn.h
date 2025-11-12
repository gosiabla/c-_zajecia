// Magazyn.h
#ifndef UNTITLED1_MAGAZYN_H
#define UNTITLED1_MAGAZYN_H

#include "Publikacja.h"

class Magazyn : public Publikacja {
private:
    int numerWydania;
    int rok;

public:
    Magazyn(int id, std::string& tyt, int numer, int r);
    ~Magazyn();

    int getNumerWydania();
    int getRok();

    void wyswietlSzczegoly();
};

#endif //UNTITLED1_MAGAZYN_H