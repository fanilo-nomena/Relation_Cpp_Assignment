#ifndef MOTEUR_H
#define MOTEUR_H
#include <string>
using namespace std;

class Moteur
{
    private:
        string type;
    public:
        Moteur(string t);
        string getType() const;
};
#endif