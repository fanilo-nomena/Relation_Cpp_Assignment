#ifndef PERSONNE_H  
#define PERSONNE_H
#include <string>
using namespace std;
class Personne
{
    protected:
        string nom;
        string prenom;
        int age;
        string vehicule;

    public:
        Personne(string n, string p, int a, string v);
        string getNom() const;
        string getPrenom() const;
        int getAge() const;
        string getVehicule() const;
        void affiche();
        
};
#endif