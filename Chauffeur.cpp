#include <iostream>
#include <string>
#include "Chauffeur.h"
#include "Personne.h"
using namespace std;

Chauffeur :: Chauffeur(string n, string p, int a, string v, string per): Personne(n, p, a, v)
{
    permis= per;
}

string Chauffeur :: getPermis() const
{
    return permis;
}

void Chauffeur :: afficheChauffeur()
{
    affiche();
    cout << "Permis: " << permis << endl;
}

