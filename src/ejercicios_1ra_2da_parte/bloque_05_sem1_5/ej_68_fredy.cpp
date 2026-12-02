//Fredy Sebastian Orellana Paguada
#include <iostream>

using namespace std;

const int MAX = 10;

void encolar68(int cola[], int &frente, int &finalCola, int dato) {
    if (finalCola >= MAX - 1) {
        cout << "La cola esta llena";
    } else {
        if (frente == -1) {
            frente = 0;
        }
        finalCola++;
        cola[finalCola] = dato;
        cout << "Elemento agregado";
    }
}

void desencolar68(int cola[], int &frente, int &finalCola) {
    if (frente == -1 || frente > finalCola) {
        cout << "La cola esta vacia";
    } else {
        cout << "Elemento eliminado:" << cola[frente];
        frente++;
        if (frente > finalCola) {
            frente = -1;
            finalCola = -1;
        }
    }
}

void mostrarCola68(const int cola[], int frente, int finalCola) {
    if (frente == -1 || frente > finalCola) {
        cout << "La cola esta vacia";
    } else {
        cout << "Cola (frente a final):";
        for (int i = frente; i <= finalCola; i++) {
            cout << cola[i] << " ";
        }
    }
}
