//Función push para pila: Agregar un elemento a la pila (validar si está llena).
//lester Nahum Rodas Irias #20231004195

#include <iostream>
using namespace std;
#define MAX_SIZE 10

struct pila {
    int elementos[MAX_SIZE];
    int tope;
};

bool push(pila* p, int elemento) {
    if (p->tope == MAX_SIZE - 1) {
        return false;
    }

    p->tope++;
    p->elementos[p->tope] = elemento;

    return true;
}

int main() {
    pila miPila;
    miPila.tope = -1;

    int elemento;

    cout << "Ingrese un elemento para agregar a la pila: ";
    cin >> elemento;

    if (push(&miPila, elemento)) {
        cout << "Elemento agregado a la pila." << endl;
    }
    else {
        cout << "La pila esta llena." << endl;
    }

    return 0;
}