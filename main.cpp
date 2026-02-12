#include <iostream>      // Pour utiliser cout
#include "forme.h"       // Inclusion de la définition de la classe Forme

using namespace std;     // Pour éviter std::cout

int main() {
    // Création d’un rectangle avec largeur = 4 et hauteur = 5
    Forme rect(4, 5);

    // Création d’un triangle avec largeur = 4 et hauteur = 5
    Forme tri(4, 5);

    // Calcul et affichage de l’aire du rectangle
    cout << "Aire du rectangle (4x5) = " << rect.aire('R') << endl;  // Résultat attendu : 20

    // Calcul et affichage de l’aire du triangle
    cout << "Aire du triangle (4x5) = " << tri.aire('T') << endl;    // Résultat attendu : 10

    return 0;   // Fin du programme
}
