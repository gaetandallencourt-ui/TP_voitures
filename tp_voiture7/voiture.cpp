/******************************************************************************
 * Nom du fichier : voiture.cpp
 * Rôle          : Implémentation des méthodes de la classe Cvoiture
 * Auteur        : Gaëtan Dallencourt
 * Version       : 3.0
 * Compilation   : g++ -Wall -pedantic -std=c++11
 ******************************************************************************/

#include "voiture.h"
#include <iostream>

// Constructeur : initialise les pointeurs à nullptr puis appelle monter(...)
Cvoiture::Cvoiture(std::string ma, std::string mo, CMoteur* m,
                   CRoue* r0, CRoue* r1, CRoue* r2, CRoue* r3)
    : marque(ma), modele(mo), vitesse(0), moteur(nullptr)
{
    for (int i = 0; i < 4; ++i)
    {
        Roues[i] = nullptr;
    }

    monter(m);
    monter(r0, r1, r2, r3);
}

// Destructeur : appelle demonter() sans détruire les objets partagés
Cvoiture::~Cvoiture()
{
    std::cout << "Destruction de la voiture " << marque << " " << modele << "." << std::endl;
    demonter();
}

// Monter un moteur partagé
void Cvoiture::monter(CMoteur* m)
{
    if (m == nullptr)
    {
        return;
    }
    if (moteur != nullptr && moteur != m)
    {
        demonterMoteur();
    }
    moteur = m;
    std::cout << "Moteur (" << moteur->getPuissance() << " ch) monté sur "
              << marque << " " << modele << "." << std::endl;
}

// Monter une roue à l'emplacement index (0 à 3)
void Cvoiture::monter(CRoue* r, int index)
{
    if (index < 0 || index >= 4)
    {
        std::cout << "Erreur : indice de roue invalide (" << index << ")." << std::endl;
        return;
    }
    if (r == nullptr)
    {
        return;
    }
    if (Roues[index] != nullptr && Roues[index] != r)
    {
        demonterRoue(index);
    }
    Roues[index] = r;
    std::cout << "Roue montée à l'emplacement [" << index << "] sur "
              << marque << " " << modele << "." << std::endl;
}

// Monter les 4 roues d'un coup
void Cvoiture::monter(CRoue* r0, CRoue* r1, CRoue* r2, CRoue* r3)
{
    monter(r0, 0);
    monter(r1, 1);
    monter(r2, 2);
    monter(r3, 3);
}

// Démonter le moteur
void Cvoiture::demonterMoteur()
{
    if (moteur != nullptr)
    {
        std::cout << "Moteur (" << moteur->getPuissance() << " ch) démonté de "
                  << marque << " " << modele << "." << std::endl;
        moteur = nullptr;
    }
}

// Démonter une roue (0 à 3)
void Cvoiture::demonterRoue(int index)
{
    if (index >= 0 && index < 4 && Roues[index] != nullptr)
    {
        std::cout << "Roue [" << index << "] démontée de "
                  << marque << " " << modele << "." << std::endl;
        Roues[index] = nullptr;
    }
}

// Démonter moteur et roues
void Cvoiture::demonter()
{
    demonterMoteur();
    for (int i = 0; i < 4; ++i)
    {
        demonterRoue(i);
    }
}

// Démarrer la voiture (délègue au moteur si monté)
void Cvoiture::demarrer()
{
    std::cout << "Tentative de démarrage de la " << marque << " " << modele << " :" << std::endl;
    if (moteur != nullptr)
    {
        moteur->demarrer();
    }
    else
    {
        std::cout << "Erreur : aucun moteur monté sur le véhicule !" << std::endl;
    }
}

// Arrêter la voiture (délègue au moteur si monté et remet la vitesse à 0)
void Cvoiture::arreter()
{
    vitesse = 0;
    if (moteur != nullptr)
    {
        moteur->arreter();
    }
    std::cout << "La " << marque << " " << modele << " est à l'arrêt complet." << std::endl;
}

// Accélérer
void Cvoiture::accelerer(int v)
{
    if (v > 0)
    {
        vitesse += v;
        if (moteur != nullptr)
        {
            moteur->accelerer(v * 40);
        }
        std::cout << "La voiture accélère. Vitesse actuelle : " << vitesse << " km/h." << std::endl;
    }
}

// Ralentir
void Cvoiture::ralentir(int v)
{
    if (v > 0)
    {
        vitesse -= v;
        if (vitesse < 0)
        {
            vitesse = 0;
        }
        std::cout << "La voiture ralentit. Vitesse actuelle : " << vitesse << " km/h." << std::endl;
    }
}

// Affichage global de la voiture et de ses composants
void Cvoiture::afficher() const
{
    std::cout << "\n===============================" << std::endl;
    std::cout << " Véhicule : " << marque << " " << modele << std::endl;
    std::cout << " Vitesse actuelle : " << vitesse << " km/h" << std::endl;
    std::cout << "===============================" << std::endl;
    if (moteur != nullptr)
    {
        moteur->afficher();
    }
    else
    {
        std::cout << "--- Aucun moteur monté ---" << std::endl;
    }
    afficherRoues();
    std::cout << "===============================\n" << std::endl;
}

// Affichage des 4 roues
void Cvoiture::afficherRoues() const
{
    std::cout << "État des roues du véhicule :" << std::endl;
    for (int i = 0; i < 4; ++i)
    {
        std::cout << " - Roue [" << i << "] : ";
        if (Roues[i] != nullptr)
        {
            Roues[i]->afficher();
        }
        else
        {
            std::cout << "Non montée" << std::endl;
        }
    }
}

// Affichage de La carrosserie
void Cvoiture::afficher() const{
    std::cout << "\n===============================" << std::endl;
    std::cout << " Véhicule : " << Couleur << std::endl;
    std::cout << "===============================" << std::endl;
}