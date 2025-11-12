// Ksiazki.cpp
#include "Ksiazki.h"
#include <iostream>

Ksiazki::Ksiazki()
    : id_ksiazki(0), autor("Nieznany"), tytul("Brak"), tom(0), wypozyczona(false) {
}

Ksiazki::Ksiazki(int id, std::string& aut, std::string& tyt, int v)
    : id_ksiazki(id), autor(aut), tytul(tyt), tom(v), wypozyczona(false) {
}


Ksiazki::~Ksiazki() {
}



int Ksiazki::getId() {
    return id_ksiazki;
}

std::string Ksiazki::getAutor() {
    return autor;
}

std::string Ksiazki::getTytul() {
    return tytul;
}

int Ksiazki::getTom() {
    return tom;
}

bool Ksiazki::czyWypozyczona() {
    return wypozyczona;
}


void Ksiazki::wypozycz() {
    if (!wypozyczona) {
        wypozyczona = true;
        std::cout << "INFO: Ksiazka '" << tytul << "' zostala wypozyczona." << std::endl;
    } else {
        std::cout << "BLAD: Ksiazka '" << tytul << "' jest juz wypozyczona!" << std::endl;
    }
}

void Ksiazki::zwroc() {
    if (wypozyczona) {
        wypozyczona = false;
        std::cout << "INFO: Ksiazka '" << tytul << "' zostala zwrocona." << std::endl;
    } else {
        std::cout << "BLAD: Ksiazka '" << tytul << "' nie byla wypozyczona." << std::endl;
    }
}