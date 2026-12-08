
#include "Dipendente.h"

int main() {
    Dipendente* team[4];

    team[0] = new Dipendente("Marco",5000);
    team[1] = new Dipendente("Anna");
    team[2] = new Dipendente(5000);
    team[3] = new Dipendente();

    for (int i=0;i<4;i++) {
        team[i]->StampaInfo();
    }

    for (int i=0;i<4;i++) {
        delete team[i];
    }




    return 0;
}
