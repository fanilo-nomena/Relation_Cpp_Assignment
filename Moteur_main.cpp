#include <iostream>
#include <string>
#include "Moteur.h"
using namespace std;
int main()
{
    Moteur m1("Essence");
    cout << "Type de moteur: " << m1.getType() << endl;
    return 0;
}