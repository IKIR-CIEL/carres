// Question 2 : Implémentation des méthodes Set et Afficher
#include <iostream>
using namespace std;
#include "carre.h"


void CCarre::Setsx(int sx1) {
    sx = sx1;
}

void CCarre::Setsy(int sy1) {
    sy = sy1;
}

void CCarre::Setcote(int cote1) {
    cote = cote1;
}

void CCarre::Afficher() {
    cout << "Carre -> sx : " << sx << ", sy : " << sy << ", cote : " << cote << endl;
}

int CCarre::Getsx()
{
    return sx;
}

int CCarre::Getsy()
{
    return sy;
}

int CCarre::GetCote()
{
    return cote;
}

