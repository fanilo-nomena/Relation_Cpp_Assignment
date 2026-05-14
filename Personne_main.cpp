#include <iostream>
#include <string>
#include "Personne.h"
using namespace std;

int main()
{
    Personne p1("Jean", "Dupont", 30, "Voiture");
    p1.getNom();
    p1.getPrenom();
    p1.getAge();
    p1.getVehicule();
    p1.affiche();
    return 0;
}