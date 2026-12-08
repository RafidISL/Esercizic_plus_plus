#include<iostream>
#include "Calcolatrice.h"

void Calcolatrice::setOperazione(int(*op)(int,int)) {
    operazione=op;
}

int Calcolatrice::esegui(int x,int y) {
    int risultato=operazione(x,y);
    std::cout<<"Risultato operazione: "<<risultato<<std::endl;
    return risultato;
}