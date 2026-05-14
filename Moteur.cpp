#include <iostream>
#include <string>
#include "Moteur.h"
using namespace std;

Moteur :: Moteur(string t)
{
    type= t;
}

string Moteur :: getType() const
{
    return type;
}