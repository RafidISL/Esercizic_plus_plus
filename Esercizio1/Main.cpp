#include <iostream>
#include "Sensore.h"

int main() {
    std::cout << "Hello World!" << std::endl;

    //oggetto sullo stack
    Sensore s1(23);
    Sensore* p1;

    p1=&s1;
    p1->Leggi();

    Sensore* s2=new Sensore(24);

    s2->Leggi();
    delete s2;
}