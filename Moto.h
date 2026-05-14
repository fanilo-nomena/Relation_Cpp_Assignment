#ifndef MOTO_H
#define MOTO_H
#include "Vehicule.h"
using namespace std;
class Moto : public Vehicule
{
    private:
         string marque;
    public:
       Moto(string c, string mar,string TypeMoteur);
       string getmarque() const;
       void afficheDetailMoto();
};
#endif