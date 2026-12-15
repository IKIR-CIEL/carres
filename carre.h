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


 ////// Question 3 : Accesseurs (Getters)

// Fonction : Retourne la coordonnée X du sommet supérieur gauche
// Entrée : Aucune
// Sortie : int - valeur de sx

    int Getsx();

    // Fonction : Retourne la coordonnée Y du sommet supérieur gauche
    // Entrée : Aucune
    // Sortie : int - valeur de sy

    int Getsy();

    // Fonction : Retourne la longueur du côté du carré
    // Entrée : Aucune
    // Sortie : int - valeur de cote

    int GetCote();

    // "Déplace" le carré sans le dessiner.Les attributs x et y
    // sont modifiés en ajoutant ou retranchant la valeur de saut en fonction de  
    // la direction : par ex direction nord saut=2 y=y-2 
    // Entrées : 
    // 
    //  - direction : vaut 'n' si nord, 's' si sud, 'o' si ouest, 'e' si est - saut : nombre de pixels de déplacement du carré 
    // Sortie : Aucune 
    void Deplacer(char direction, int saut);

};