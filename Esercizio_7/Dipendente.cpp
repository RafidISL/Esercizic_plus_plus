#include "Dipendente.h"
#include <iostream>

Dipendente::Dipendente():nome("stagista"),stipendio(0) {}
Dipendente::Dipendente(std::string nome, double stipendio):nome(nome),stipendio(stipendio) {}
Dipendente::Dipendente(double stipendio):nome("Sconosciuto"),stipendio(stipendio) {}
Dipendente::Dipendente(std::string nome):nome(nome),stipendio(0) {}

void Dipendente::StampaInfo() {
    std::cout << "Nome: " <<nome<<" Stipendio: "<<stipendio<<"\n"<<std::endl;
}

Dipendente::~Dipendente() {
    std::cout << "Dipendente "<<nome <<" eliminato"<< std::endl;
}