//Verificar pila llena: Función que retorne verdadero si la pila alcanzó su capacidad máxima. 
// lester Nahun Rodas Irias 20231004195

#include <iostream>
using namespace std;

struct pila
{
    int *arreglo;
    int tope;
    int capacidad;

    pila(int cap)
    {
        capacidad = cap;
        arreglo = new int[capacidad];
        tope = -1;
    }

    ~pila()
    {
        delete[] arreglo;
    }

    bool estaLlena()
    {
        return tope == capacidad - 1;
    }

    void push(int valor)
    {
        if (estaLlena())
        {
            cout << "La pila está llena. No se puede agregar el valor: " << valor << endl;
            return;
        }
        arreglo[++tope] = valor;
    }

    void pop()
    {
        if (tope == -1)
        {
            cout << "La pila está vacía. No se puede eliminar ningún valor." << endl;
            return;
        }
        tope--;
    }

    int peek()
    {
        if (tope == -1)
        {
            cout << "La pila está vacía. No hay elementos para mostrar." << endl;
            return -1; // Valor de error
        }
        return arreglo[tope];
    }
};
