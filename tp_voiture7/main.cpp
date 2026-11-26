/******************************************************************************
 * Nom du fichier : main.cpp
 * Rôle          : Programme principal testant le projet complet (Voiture + Moteur + Roues)
 * Compilation   : g++ -Wall -pedantic -std=c++11 roue.cpp moteur.cpp voiture.cpp main.cpp -o application_voiture
 ******************************************************************************/

#include <iostream>
#include "voiture.h"

int main()
{
    CMoteur moteur16(1.6f, 120, "Essence");
    CRoue r0(16, "Michelin", 2.2f);
    CRoue r1(16, "Michelin", 2.2f);
    CRoue r2(16, "Michelin", 2.2f);
    CRoue r3(16, "Michelin", 2.2f);

    Cvoiture maVoiture("Peugeot", "308", &moteur16, &r0, &r1, &r2, &r3);
    maVoiture.afficher();

    maVoiture.demarrer();
    maVoiture.accelerer(50);
    maVoiture.ralentir(20);
    maVoiture.arreter();

    // Exemple de démontage puis remontage d'une roue
    r0.crever();
    maVoiture.demonterRoue(0);
    CRoue roueSecours(16, "Continental", 2.5f);
    maVoiture.monter(&roueSecours, 0);
    maVoiture.afficher();

    return 0;
}