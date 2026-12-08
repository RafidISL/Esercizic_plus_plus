#include "Connessione.h"
#include <iostream>

Connessione::Connessione():IP("127.0.0.1"),porta(80) {
    std::cout<<"Connessione:Online/IP: "<<this->IP<<" /Porta: "<<this->porta<<"\n"<<std::endl;
}

Connessione::Connessione(std::string IP):IP(IP),porta(8080) {
    std::cout<<"Connessione:Online/IP: "<<this->IP<<" /Porta: "<<this->porta<<"\n"<<std::endl;

}

Connessione::Connessione(std::string IP, int porta):IP(IP),porta(porta) {
    std::cout<<"Connessione:Online/IP: "<<this->IP<<" /Porta: "<<this->porta<<"\n"<<std::endl;
}
Connessione::~Connessione() {
    std::cout<<"Connessione dell'indirizzo IP "<<IP<<" Terminata"<<std::endl;
}

