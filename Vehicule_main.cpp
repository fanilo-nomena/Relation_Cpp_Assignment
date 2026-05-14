#include <iostream>
#include <string>
#include "Vehicule.h"
#include "Personne.h"
#include "Chauffeur.h"
#include "Moteur.h"
using namespace std;

int main(){
    Vehicule v1("Voiture", "Essence");
    Personne p1("Jean", "Dupont", 30, "Voiture");
    Chauffeur c1("Bob", "Johnson", 35, "Voiture", "B");
    v1.setProprietaire(&p1);
    v1.setConducteur(&c1);
    v1.afficheDetail();
    return 0;
}