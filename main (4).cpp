#include <iostream>
#include "Pila.h"

using namespace std;

int main()
{
    Pila p;
    int x;

    x = 10;
    p.Apilar(x);

    x = 20;
    p.Apilar(x);

    cout<<"Pila inicial:"<<endl;
    p.VerPila();

    p.Desapilar();

    cout<<"Despues de desapilar:"<<endl;
    p.VerPila();

    return 0;
}