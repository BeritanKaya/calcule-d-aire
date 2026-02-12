#include "forme.h"       // Inclusion du header pour la définition de la classe
#include <iostream>      // Pour afficher un message d’erreur si besoin

using namespace std;     // Pour éviter d’écrire std:: devant cout

// Constructeur : initialise largeur et hauteur avec les valeurs données
Forme::Forme(int l, int h) {
    larg = l;   // On affecte la valeur de l à la largeur
    haut = h;   // On affecte la valeur de h à la hauteur
}

// Méthode qui calcule l’aire de la forme
double Forme::aire(char type) {
    // Si on choisit un rectangle
    if (type == 'R' || type == 'r') {
        return larg * haut;    // Aire du rectangle = largeur × hauteur
    } 
    // Si on choisit un triangle
    else if (type == 'T' || type == 't') {
        return (larg * haut) / 2.0;   // Aire du triangle = (largeur × hauteur) ÷ 2
    } 
    // Si on donne un type inconnu
    else {
        cout << "Type inconnu !" << endl;  // Message d’erreur
        return 0;                          // On retourne 0 par défaut
    }
}
