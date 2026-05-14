#include <iostream>
#include <string>
#include "Vehicule.h"
#include "Moto.h"
using namespace std;

int main(){
    Moto m1("Sport", "Yamaha", "Essence");
    Personne p1("Alice", "Smith", 28, "Moto");
    Chauffeur c1("Alice", "Smith", 28, "Moto", "A");
    m1.getmarque();
    m1.setProprietaire(&p1);
    m1.setConducteur(&c1);
    m1.afficheDetailMoto();
    return 0;
}