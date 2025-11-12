/*
* Human.h
 *
 *  Created on: Oct 29, 2025
 *      Author: ahypki
 */

#ifndef HUMAN_H_
#define HUMAN_H_

class Human {
private:
    int age;
public:
    Human();
    virtual ~Human();
    void setAge(int newAge);
    int isAdult();
    int pesel;
};

#endif /* HUMAN_H_ */
