//Fredy Sebastian Orellana Paguada
#include <iostream>

using namespace std;

const int filas = 3;
const int columnas = 4;

void mostrarMatriz(int matriz[][columnas], int filas) {
    cout << "Matriz ingresada:";
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << " ";
    }
}

int sumarFila(int matriz[][columnas], int filaobjetivo) {
    int suma = 0;
    for (int j = 0; j < columnas; j++) {
        suma += matriz[filaobjetivo][j];
    }
    return suma;
}
