//
// Created by Rafid on 08/12/2026.
//

#ifndef ESERCIZIPOLIMORFISMO_CALCOLATRICE_H
#define ESERCIZIPOLIMORFISMO_CALCOLATRICE_H


class Calcolatrice {
    //puntatore a funzione
    private:
    int(*operazione)(int,int);

public:
    void setOperazione(int(*op)(int,int));
    int esegui(int x,int y);
};


#endif //ESERCIZIPOLIMORFISMO_CALCOLATRICE_H
