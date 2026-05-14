#include <iostream>
#include <string>
#include "Chauffeur.h"
using namespace std;

int main()
{
    Chauffeur c1("Jean", "Dupont", 30, "Voiture"," B");
    c1.getPermis();
    c1.afficheChauffeur();
    return 0;
}