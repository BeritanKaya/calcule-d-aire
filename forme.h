#ifndef FORME_H          // Empêche les inclusions multiples du fichier
#define FORME_H

// Définition de la classe Forme
class Forme {
private:
    int larg;   // Largeur de la forme (membre privé)
    int haut;   // Hauteur de la forme (membre privé)

public:
    // Constructeur qui initialise la largeur et la hauteur
    Forme(int l, int h);

    // Méthode qui calcule l'aire en fonction du type de forme
    // 'R' ou 'r' pour rectangle, 'T' ou 't' pour triangle
    double aire(char type);
};

#endif // Fin du header
