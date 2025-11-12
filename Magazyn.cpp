// Magazyn.cpp
#include "Magazyn.h"

Magazyn::Magazyn(int id, std::string& tyt, int numer, int r)
    : Publikacja(id, tyt), numerWydania(numer), rok(r) {
}

Magazyn::~Magazyn() {
}

int Magazyn::getNumerWydania() {
    return numerWydania;
}

int Magazyn::getRok() {
    return rok;
}

void Magazyn::wyswietlSzczegoly() {
    Publikacja::wyswietlSzczegoly();
    std::cout << "  Numer: " << numerWydania << std::endl;
    std::cout << "  Rok: " << rok << std::endl;
}