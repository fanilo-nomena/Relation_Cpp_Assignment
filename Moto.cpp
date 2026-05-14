#include <iostream>
#include <string>
#include "Vehicule.h"
#include "Moto.h"
using namespace std;

Moto :: Moto(string c,string mar,string TypeMoteur) : Vehicule(c, TypeMoteur)
{
    marque= mar;
}


string Moto :: getmarque() const
{
    return marque;
}

void Moto :: afficheDetailMoto()
{   
    afficheDetail();
    cout <<" Marque: " << getmarque() << endl;
}