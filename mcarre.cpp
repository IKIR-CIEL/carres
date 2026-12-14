// Question 2 : Test des méthodes Set et Afficher
#include <iostream>
#include "carre.h"

using namespace std;

int main() {
    CCarre c1; // Création d'un objet carré

    // Initialisation des attributs via les setters
    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);

    // Affichage des caractéristiques
    c1.Afficher();

    return 0;
}
