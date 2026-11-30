//Función enqueue para cola: Agregar un elemento al final de la cola (validar si está llena). 
// lester Nahun Rodas Irias 20231004195

#include <iostream>
using namespace std;    

struct cola
{
    int *arreglo;
    int frente;
    int final;
    int capacidad;

    cola(int cap)
    {
        capacidad = cap;
        arreglo = new int[capacidad];
        frente = 0;
        final = -1;
    }

    bool estaLlena()
    {
        return final == capacidad - 1;
    }

    void verificar(int valor)
    {
        if (estaLlena())
        {
            cout << "La cola está llena. No se puede agregar el valor: " << valor << endl;
            return;
        }
        arreglo[++final] = valor;
    }
};

int main()
{
    cola miCola(5);

    miCola.verificar(10);
    miCola.verificar(20);
    miCola.verificar(30);
    miCola.verificar(40);
    miCola.verificar(50);
    miCola.verificar(60); 

    return 0;
}
