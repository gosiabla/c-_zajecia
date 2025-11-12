// Autor.h
#ifndef UNTITLED1_AUTOR_H
#define UNTITLED1_AUTOR_H

#include <string>
#include <vector>

class Autor {
private:
    int id_autora;
    std::string imie;
    std::string nazwisko;
    std::vector<int> id_napisanych_ksiazek;

public:

    Autor(int id, std::string& im, std::string& naz);
    ~Autor();

    int getId();
    std::string getImie();
    std::string getNazwisko();

    void dodajKsiazkeDoDziel(int id_ksiazki);


    void wyswietlDziela();
};

#endif