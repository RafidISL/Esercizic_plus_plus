#include<iostream>
#include "Motore.h"

Motore::Motore(int cilindrata):cilindrata(cilindrata) {
    std::cout<<"Motore di cilindrata "<<cilindrata<<" creato"<<std::endl;
}
Motore::~Motore() {
    std::cout<<"Motore di cilindrata "<<cilindrata<<" distrutto"<<std::endl;
}
