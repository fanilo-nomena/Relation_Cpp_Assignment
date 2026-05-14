#include <iostream>
#include <string>
#include "Vehicule.h"
#include "Camion.h"
using namespace std;

int main()
{
    Camion ca1("Moyen", "Volvo", "Transport", "Diesel");  
    Personne p1("Bob", "Johnson", 35, "Camion");
    Chauffeur c1("David", "Wilson", 45, "Camion", "C");
    ca1.getmarque();
    ca1.gettype();
    ca1.setProprietaire(&p1);
    ca1.setConducteur(&c1);
    ca1.afficheDetailCamion();
    return 0;   
}