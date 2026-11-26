/******************************************************************************
 * Nom du fichier : voiture.h
 * Rôle          : Déclaration de la classe Cvoiture (agrégation moteur + roues)
 * Auteur        : Dallencourt Gaëtan
 * Version       : 3.0
 * Compilation   : g++ -Wall -pedantic -std=c++11
 ******************************************************************************/

#ifndef VOITURE_H
#define VOITURE_H

#include <string>
#include "roue.h"
#include "moteur.h"
#include "carrosserie.h"

class Cvoiture
{
private:
    std::string marque;     // Marque de la voiture
    std::string modele;     // Modèle de la voiture
    int vitesse;            // Vitesse actuelle de la voiture (km/h)

    CMoteur* moteur;        // Agrégation : moteur partagé (non possédé)
    CRoue* Roues[4];        // Agrégation : 4 roues partagées (non possédées)

public:
    Cvoiture(std::string ma, std::string mo, CMoteur* m = nullptr,
             CRoue* r0 = nullptr, CRoue* r1 = nullptr, CRoue* r2 = nullptr, CRoue* r3 = nullptr);
    ~Cvoiture();

    void monter(CMoteur* m);
    void monter(CRoue* r, int index);
    void monter(CRoue* r0, CRoue* r1, CRoue* r2, CRoue* r3);

    void demonterMoteur();
    void demonterRoue(int index);
    void demonter();

    void demarrer();
    void arreter();
    void accelerer(int v);
    void ralentir(int v);
    void afficher() const;
    void afficherRoues() const;
    
};

#endif