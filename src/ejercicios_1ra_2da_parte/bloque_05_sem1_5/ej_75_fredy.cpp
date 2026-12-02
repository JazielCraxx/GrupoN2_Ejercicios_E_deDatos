//Fredy Sebastian Orellana Paguada
#include <iostream>

using namespace std;

const int MAX = 5;

void encolarCircular75(int cola[], int &frente, int &finalCola, int &cantidad, int dato) {
    if (cantidad == MAX) {
        cout << "La cola esta llena";
    } else {
        if (frente == -1) {
            frente = 0;
        }
        finalCola = (finalCola + 1) % MAX;
        cola[finalCola] = dato;
        cantidad++;
        cout << "Elemento agregado";
    }
}

void desencolarCircular75(int cola[], int &frente, int &finalCola, int &cantidad) {
    if (cantidad == 0) {
        cout << "La cola esta vacia";
    } else {
        cout << "Elemento eliminado:" << cola[frente];
        frente = (frente + 1) % MAX;
        cantidad--;
        if (cantidad == 0) {
            frente = -1;
            finalCola = -1;
        }
    }
}

void mostrarColaCircular75(const int cola[], int frente, int cantidad) {
    if (cantidad == 0) {
        cout << "La cola esta vacia";
    } else {
        cout << "Cola:";
        int idx = frente;
        for (int i = 0; i < cantidad; i++) {
            cout << cola[idx] << " ";
            idx = (idx + 1) % MAX;
        }
    }
}
