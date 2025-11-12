// Ksiazki.h
#ifndef UNTITLED1_KSIAZKI_H
#define UNTITLED1_KSIAZKI_H

#include <string>

class Ksiazki {
private:
    int id_ksiazki;
    std::string autor;
    std::string tytul;
    int tom;
    bool wypozyczona;

public:

    Ksiazki();

    Ksiazki(int id, std::string& aut, std::string& tyt, int v);
    ~Ksiazki();


    int getId();
    std::string getAutor();
    std::string getTytul();
    int getTom();
    bool czyWypozyczona();

    void wypozycz();
    void zwroc();
};

#endif