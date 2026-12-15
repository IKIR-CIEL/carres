// Question 2 : Test des méthodes Set et Afficher
#include <iostream>
#include "carre.h"

using namespace std;

int main() {
    CCarre c1{}; // Création d'un objet carré

    // Initialisation des attributs via les setters
    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);

    // Affichage des caractéristiques
    c1.Afficher();


    // Question 3 : Test des méthodes Get
    cout << "Test des Getters -> sx : " << c1.Getsx()
        << ", sy : " << c1.Getsy()
        << ", cote : " << c1.GetCote() << endl;


    // Question 4 : Test de la méthode Deplacer
    c1.Deplacer('s', 15);
    c1.Deplacer('e', 5);
    cout << "Apres deplacement -> ";
    c1.Afficher();

    return 0;
}



