#ifndef VEHICULE_H
#define VEHICULE_H
#include <string>
#include "Personne.h"
#include "Chauffeur.h"
#include "Moteur.h"
using namespace std;

class Vehicule
{
  private:
    string categorie;
    Moteur moteur;
    Personne* proprietaire;
    Chauffeur* conducteur;
  public:
    Vehicule(string c, string typeMoteur);
    void setProprietaire(Personne* p);
    void setConducteur(Chauffeur* c);
    void afficheDetail() const;
};

#endif