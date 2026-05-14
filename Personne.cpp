#include <iostream>
#include <string>
#include "Personne.h"
using namespace std;

Personne :: Personne(string n, string p, int a, string v)
{
    nom= n;
    prenom= p;
    age= a;
    vehicule= v;
}

string Personne :: getNom() const{
    return nom;
}

string Personne :: getPrenom() const{
    return prenom;
}

int Personne :: getAge() const{
    return age;
}

string Personne :: getVehicule() const{
    return vehicule;
}

void Personne :: affiche()
{
    cout << "Nom: " << nom << endl;
    cout << "Prenom: " << prenom << endl;
    cout << "Age: " << age << endl;
    cout << "Vehicule: " << vehicule << endl;
}

