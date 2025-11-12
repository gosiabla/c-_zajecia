// Publikacja.cpp
#include "Publikacja.h"

Publikacja::Publikacja(int id, std::string& tyt)
    : id_publikacji(id), tytul(tyt), wypozyczona(false) {
}

Publikacja::~Publikacja() {
}

int Publikacja::getId() {
    return id_publikacji;
}

std::string Publikacja::getTytul() {
    return tytul;
}

bool Publikacja::czyWypozyczona() {
    return wypozyczona;
}

void Publikacja::wypozycz() {
    if (!wypozyczona) {
        wypozyczona = true;
        std::cout << "Wypozyczono: " << tytul << std::endl;
    } else {
        std::cout << "Juz wypozyczono: " << tytul << std::endl;
    }
}

void Publikacja::zwroc() {
    if (wypozyczona) {
        wypozyczona = false;
        std::cout << "Zwrocono: " << tytul << std::endl;
    } else {
        std::cout << "Nie byla wypozyczona: " << tytul << std::endl;
    }
}

void Publikacja::wyswietlSzczegoly() {
    std::cout << " ID: " << id_publikacji << " " << std::endl;
    std::cout << "  Tytul: " << tytul << std::endl;
    if (wypozyczona) {
        std::cout << "  Status: Wypozyczona" << std::endl;
    } else {
        std::cout << "  Status: Dostepna" << std::endl;
    }
}