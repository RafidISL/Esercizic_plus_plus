#include <iostream>
#ifndef ESERCIZIPOLIMORFISMO_DIPENDENTE_H
#define ESERCIZIPOLIMORFISMO_DIPENDENTE_H


class Dipendente {
private:
    std::string nome;
    double stipendio;

public:
    Dipendente();
    Dipendente(std::string nome, double stipendio);
    Dipendente(std::string nome);
    Dipendente(double stipendio);
    void StampaInfo();
    ~Dipendente();
};


#endif //ESERCIZIPOLIMORFISMO_DIPENDENTE_H
