// Autor.cpp
#include "Autor.h"
#include <iostream>

Autor::Autor(int id, std::string& im, std::string& naz)
    : id_autora(id), imie(im), nazwisko(naz) {

}

Autor::~Autor() {
}



int Autor::getId() {
    return id_autora;
}

std::string Autor::getImie() {
    return imie;
}

std::string Autor::getNazwisko() {
    return nazwisko;
}



void Autor::dodajKsiazkeDoDziel(int id_ksiazki) {
    id_napisanych_ksiazek.push_back(id_ksiazki);
    std::cout << "INFO: Przypisano ksiazke o ID: " << id_ksiazki
              << " do autora " << imie << " " << nazwisko << std::endl;
}

void Autor::wyswietlDziela() {
    std::cout << "Dziela autora: "
              << imie << " " << nazwisko << " " << std::endl;

    if (id_napisanych_ksiazek.empty()) {
        std::cout << "(Brak dziel)" << std::endl;
    } else {
        std::cout << "ID napisanych ksiazek:" << std::endl;
        for (int id : id_napisanych_ksiazek) {
            std::cout << " - " << id << std::endl;
        }
    }
}