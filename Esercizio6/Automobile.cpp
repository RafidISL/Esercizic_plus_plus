#include "Automobile.h"

Automobile::Automobile(std::string modello, int cilindrata):modello(modello),ptrMotore( new Motore(cilindrata)) {
    std::cout<<"Automobile costruita"<<std::endl;
}

Automobile::~Automobile() {
    std::cout<<"Automobile distrutta"<<std::endl;
    delete ptrMotore;
    ptrMotore = nullptr;
}