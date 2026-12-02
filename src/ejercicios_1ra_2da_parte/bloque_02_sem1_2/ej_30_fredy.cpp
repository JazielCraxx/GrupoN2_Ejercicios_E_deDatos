//Fredy Sebastian Orellana Paguada
#include <iostream>

using namespace std;

const int filas = 3;
const int columnas = 4;

void mostrarMatriz(int matriz[][columnas], int filas) {
    cout << "Matriz:";
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << "";
        }
        cout << "";
    }
}

void ordenarFila(int matriz[][columnas], int filaObj, int orden) {
    for (int i = 0; i < columnas - 1; i++) {
        for (int j = 0; j < columnas - 1 - i; j++) {
            int intercambiar = 0;

            if (orden == 1 && matriz[filaObj][j] > matriz[filaObj][j + 1]) {
                intercambiar = 1;
            } else if (orden == 2 && matriz[filaObj][j] < matriz[filaObj][j + 1]) {
                intercambiar = 1;
            }

            if (intercambiar == 1) {
                int temp = matriz[filaObj][j];
                matriz[filaObj][j] = matriz[filaObj][j + 1];
                matriz[filaObj][j + 1] = temp;
            }
        }
    }
}
