
#include <iostream>
using namespace std;

#define MAX 100

class Pila
{
private:
    int pila[MAX];
    int cima;

public:
    Pila();
    bool Apilar(int &elemento);

    bool Desapilar(){
        bool res;
        if(cima == -1)
        {
            cerr << "Se esta intentando quitar un elemento de una pila vacia (underflow)" << endl;
            res = false;
        } else {
            cima--;
            res = true;
        }
        return res;
    }

    bool CimaPila(int &elemento);
    void LimpiarPila();
    void VerPila();
    bool PilaVacia();
    bool Iguales(Pila p);
};
