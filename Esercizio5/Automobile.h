#include <iostream>
#include "Motore.h"

#ifndef ESERCIZIPOLIMORFISMO_AUTOMOBILE_H
#define ESERCIZIPOLIMORFISMO_AUTOMOBILE_H


class Automobile {
private:
    std::string modello;
    Motore  motoreAuto;
public:
    Automobile(std::string modello,int cilindrata);
    ~Automobile();
};


#endif //ESERCIZIPOLIMORFISMO_AUTOMOBILE_H
