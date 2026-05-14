#ifndef CAMION_H
#define CAMION_H
#include "Vehicule.h"
class Camion : public Vehicule
{
    private:
      string marque;
      string type;
    public:
      Camion(string c, string mar, string t,string typeMoteur);
      string getmarque();
      string gettype();
      void afficheDetailCamion();

};
#endif 