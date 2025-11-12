// Publikacja.h
#ifndef UNTITLED1_PUBLIKACJA_H
#define UNTITLED1_PUBLIKACJA_H

#include <string>
#include <iostream>

class Publikacja {
private:
    int id_publikacji;
    std::string tytul;
    bool wypozyczona;

public:
    Publikacja(int id, std::string& tyt);
    ~Publikacja();

    int getId();
    std::string getTytul();
    bool czyWypozyczona();

    void wypozycz();
    void zwroc();
    void wyswietlSzczegoly();
};

#endif //UNTITLED1_PUBLIKACJA_H