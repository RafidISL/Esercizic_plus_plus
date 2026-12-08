#include "Sensore.h"

#include <iostream>
#include <ostream>

void Sensore::Leggi() {
    std::cout<<"Id sensore:"<<id<<std::endl;
}

Sensore::Sensore(int id) {
    this->id = id;
}

Sensore::~Sensore() {
    std::cout << "Distruttore chiamato: sensore "<< id << " eliminato!" << std::endl;

}