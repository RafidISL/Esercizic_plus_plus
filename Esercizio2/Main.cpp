#include <iostream>
#include "Prodotto.h"

int main() {
    Prodotto prodotto1;

    double valore=10;
    //puntatore a membro
    double Prodotto::*ptrPrezzo;
    ptrPrezzo=&Prodotto::prezzoNetto;
    prodotto1.*ptrPrezzo=2;
    ptrPrezzo=&Prodotto::prezzoLordo;
    prodotto1.*ptrPrezzo=3;

    Prodotto* p2=new Prodotto();

    ptrPrezzo=&Prodotto::prezzoNetto;
    p2->*ptrPrezzo=4;
    ptrPrezzo=&Prodotto::prezzoLordo;
    p2->*ptrPrezzo=5;
    delete p2;



    return 0;
}