//Mayor elemento por fila: Encontrar el valor máximo en cada fila de una matriz 
//lester Nahum Rodas Irias #20231004195

#include <iostream>
using namespace std;

const int MAX = 10;

void mayorPorFila(int matriz[][MAX], int &filas, int &columnas) {
    for (int i = 0; i < filas; i++) {
        int mayor = matriz[i][0];
        for (int j = 1; j < columnas; j++) {
            if (matriz[i][j] > mayor) {
                mayor = matriz[i][j];
            }
        }
        cout << "Fila " << i << ": " << mayor << endl;
    }
}
