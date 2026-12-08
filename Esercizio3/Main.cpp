#include <iostream>
#include "Connessione.h"

int main () {
        Connessione* con1=new Connessione();
        Connessione* con2=new Connessione("127.0.0.2");
        Connessione* con3=new Connessione("127.0.0.3",82);

        delete con1;
        delete con2;
        delete con3;


}
