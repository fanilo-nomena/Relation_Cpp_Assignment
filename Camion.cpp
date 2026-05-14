#include <iostream>
#include <string>
#include "Vehicule.h"
#include "Camion.h"
using namespace std;

Camion :: Camion(string c, string mar, string t, string typeMoteur): Vehicule( c, typeMoteur){
    marque= mar;
    type= t;
}

string Camion :: getmarque()
{
    return marque;
}
string Camion :: gettype()
{
    return type;
}

void Camion :: afficheDetailCamion()
{   
    afficheDetail();
    cout << "Marque: "<<getmarque()<<endl;
    cout << "Type: " << gettype()<<endl;
}














