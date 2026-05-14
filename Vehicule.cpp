#include <iostream>
#include <string>
#include "Vehicule.h"
#include "Moteur.h"
using namespace std;

Vehicule :: Vehicule(string c,string typeMoteur): categorie(c), moteur(typeMoteur)
{
    proprietaire=nullptr;
    conducteur=nullptr;
}


void Vehicule :: setProprietaire(Personne* p)
{
    proprietaire= p;
}

void Vehicule :: setConducteur(Chauffeur* c)

{
    conducteur= c;
}

void Vehicule :: afficheDetail() const{
  if(proprietaire)
    {
        cout <<" Proprietaire: " << proprietaire->getNom() << " " << proprietaire->getPrenom() << endl;
    }
   if (conducteur)
    {
        cout <<" Conducteur: " << conducteur->getNom() << " " << conducteur->getPrenom() << endl;
    }
    cout << "Categorie: " << categorie << endl;
    cout << "Type moteur: " << moteur.getType() << endl;
}