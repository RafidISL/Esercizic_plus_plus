#include "Automobile.h"

Automobile::Automobile(std::string modello, int cilindrata):modello(modello),motoreAuto( cilindrata) {
    std::cout<<"Automobile costruita"<<std::endl;
}

Automobile::~Automobile() {
    std::cout<<"Automobile distrutta"<<std::endl;
}