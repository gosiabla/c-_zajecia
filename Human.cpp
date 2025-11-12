//
// Created by gosia on 29/10/2025.
//

#include "Human.h"
Human::Human() {
    age = 0;
}
Human::~Human() {
    //todo
}
void Human::setAge(int newage) {

    if (age==0) {
        age = newage;
    }
}
int Human::isAdult() {
    return age >= 18;
}