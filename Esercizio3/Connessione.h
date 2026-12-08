#include <iostream>
#ifndef ESERCIZIPOLIMORFISMO_CONNESSIONE_H
#define ESERCIZIPOLIMORFISMO_CONNESSIONE_H


class Connessione {
private:
    std::string IP;
    int porta;
public:
    Connessione(void);
    Connessione(std::string ip);
    Connessione(std::string ip, int porta);
    ~Connessione();
};


#endif //ESERCIZIPOLIMORFISMO_CONNESSIONE_H
