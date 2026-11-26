/******************************************************************************
 * Nom du fichier : moteur.h
 * Rôle          : Déclaration de la classe CCarrosserie
 * Auteur        : BTS CIEL
 * Version       : 1.0
 * Compilation   : g++ -Wall -pedantic -std=c++11
 ******************************************************************************/

#ifndef CARROSSERIE_H
#define CARROSSERIE_H

#include <string>

class CCarrosserie
{
private:
    std::string typeCarburant;  // Couleur de la voiture

public:
    CCarrosserie();
    CCarrosserie(std::string c);
    ~CCarrosserie();

    void afficher() const;
};

#endif