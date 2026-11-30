//Dereck Jaziel Amador Coello - 20241031358
//Imprimir cola en orden inverso: Usar una pila auxiliar para invertir y mostrar los elementos de la cola.
#include <iostream>
using namespace std;

const int MAX_PILA = 100;
const int MAX_COLA = 100;

struct Pila {
    int datos[MAX_PILA];
    int cima = -1;
};

struct Cola {
    int datos[MAX_COLA];
    int frente = 0;
    int final = -1;
};

void pilaInicializar(Pila& p) {
    p.cima = -1;
}

bool pilaVacia(const Pila& p) {
    return p.cima == -1;
}

bool pilaLlena(const Pila& p) {
    return p.cima == MAX_PILA - 1;
}

bool pushPila(Pila& p, int valor) {
    if (pilaLlena(p)) {
        return false;
    }
    p.cima++;
    p.datos[p.cima] = valor;
    return true;
}

bool popPila(Pila& p, int& valorExtraido) {
    if (pilaVacia(p)) {
        return false;
    }
    valorExtraido = p.datos[p.cima];
    p.cima--;
    return true;
}

bool colaVacia(const Cola& c) {
    return c.frente > c.final;
}

bool dequeue(Cola& c, int& valorExtraido) {
    if (colaVacia(c)) {
        return false;
    }
    valorExtraido = c.datos[c.frente];
    c.frente++;
    if (colaVacia(c)) {
        c.frente = 0;
        c.final = -1;
    }
    return true;
}

void transferirColaAPila(Cola copia, Pila& pilaAux) {
    int dato = 0;
    while (dequeue(copia, dato)) {
        pushPila(pilaAux, dato);
    }
}

void vaciarEImprimirPila(Pila& pilaAux) {
    int dato = 0;
    while (popPila(pilaAux, dato)) {
        cout << dato << " ";
    }
    cout << std::endl;
}

void imprimirColaInversa(const Cola& c) {
    if (colaVacia(c)) {
        cout << "La cola esta vacia." << std::endl;
        return;
    }
    Pila pilaAux;
    pilaInicializar(pilaAux);
    transferirColaAPila(c, pilaAux);
    vaciarEImprimirPila(pilaAux);
}
