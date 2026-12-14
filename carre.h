#pragma once

class CCarre
{
private:
    int sx;//Coordonée X du sommet superieur gauche (en pixels)
    int sy;//Coordonée Y du sommet superieur gauche (en pixels)
    int cote;//Longueur du coté du carré (en pixels)

public:
    // Fonction : Affecte la valeur de sx1 à l'attribut sx
    // Entrée : sx1 (int) => nouvelle coordonnée X
    // Sortie : Aucune

    void Setsx(int sx1);

    // Fonction : Affecte la valeur de sy1 à l'attribut sy
    // Entrée : sy1 (int) => nouvelle coordonnée Y
    // Sortie : Aucune

    void Setsy(int sy1);

    // Fonction : Affecte la valeur de cote1 à l'attribut cote
    // Entrée : cote1 (int) => nouvelle longueur du côté
    // Sortie : Aucune

    void Setcote(int cote1);

    // Fonction : Affiche les caractéristiques du carré (sx, sy, cote) dans la console
    // Entrée : Aucune
    // Sortie : Aucune

    void Afficher();
};