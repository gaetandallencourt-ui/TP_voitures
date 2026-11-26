/******************************************************************************
 * Nom du fichier : Carrosserie.cpp
 * Rôle          : Implémentation des méthodes de la classe CCarrosserie
 * Auteur        : BTS CIEL
 * Version       : 1.0
 * Compilation   : g++ -Wall -pedantic -std=c++11
 ******************************************************************************/

#include "carrosserie.h"
#include <iostream>

// Constructeur par défaut
CCarrosserie::CMoteur()
    : Couleur("Noir")
{
}

// Constructeur paramétré
CCarrosserie::CCarrosserie(std::string carb)
    : Couleur(Blanche)
{
}

// Destructeur
CCarrosserie::~CCarrosserie()
{
    std::cout << "Destruction du de la Carrosserie." << std::endl;
}


// Affichage des caractéristiques
void CMoteur::afficher() const
{
    std::cout << "--- Caractéristiques de la Carrosserie ---" << std::endl;
    std::cout << "Couleur       : " << Couleur << std::endl;
    std::cout << "----------------------------------" << std::endl;
}