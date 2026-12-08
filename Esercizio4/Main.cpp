#include<iostream>
#include "Calcolatrice.h"
#include "../Esercizio2/Prodotto.h"

int Somma(int a,int b) {
    return a+b;
}

int Moltiplica(int a,int b) {
    return a*b;
}

int main() {

    Calcolatrice* calcolatriceCasio=new Calcolatrice();

    calcolatriceCasio->setOperazione(Somma);
    calcolatriceCasio->esegui(2,5);

    calcolatriceCasio->setOperazione(Moltiplica);
    calcolatriceCasio->esegui(2,5);
}
