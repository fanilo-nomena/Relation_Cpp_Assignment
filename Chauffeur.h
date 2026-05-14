#ifndef CHAUFFEUR_H
#define CHAUFFEUR_H
#include <string>
#include "Personne.h"
using namespace std;
class Chauffeur : public Personne
{
    private:
        string permis;

    public:
        Chauffeur(string n, string p, int a, string v, string per);
        string getPermis() const;
        void afficheChauffeur();
        
        
};
#endif