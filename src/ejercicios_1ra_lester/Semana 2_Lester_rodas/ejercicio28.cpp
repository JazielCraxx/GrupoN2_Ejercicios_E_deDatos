//Mayor elemento por fila: Encontrar el valor máximo en cada fila de una matriz 
//lester Nahum Rodas Irias #20231004195

#include <iostream>
using namespace std;

void mayorPorFila(int matriz[2][2], int &filas, int &columnas) {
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

int main() {

    int filas, columnas, mayor;
    cout << "Ingrese el número de filas: ";
    cin >> filas;
    cout << "Ingrese el número de columnas: ";
    cin >> columnas;
    int matriz[2][2];

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Ingrese el elemento para la posición [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    mayorPorFila(matriz, filas, columnas);
   cout << "Fila " << ": " << mayor << endl;

return 0;
}