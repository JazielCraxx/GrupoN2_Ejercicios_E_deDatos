//Transpuesta de una matriz: Generar la matriz transpuesta (intercambiar filas por columnas). 
//lester Nahum Rodas Irias #20231004195
#include <iostream>
using namespace std;  


int main(){

    
    int filas, columnas;
    cout << "Ingrese el número de filas: ";
    cin >> filas;
    cout << "Ingrese el número de columnas: ";
    cin >> columnas;

    int matriz[filas][columnas]; 

    
    for (int i = 0; i < filas; i++) 
    {
        for (int j = 0; j < columnas; j++) {
            cout << "Ingrese el elemento para la posición [" << i << "][" << j << "]: ";
            cin >> matriz[i][j]; 
        }
    }
    int transpuesta[columnas][filas]; 
    for (int i = 0; i < filas; i++) 
    {
        for (int j = 0; j < columnas; j++) 
        {
            transpuesta[j][i] = matriz[i][j]; 
        }
    }

    cout << "La matriz transpuesta es:" << endl;
    for (int i = 0; i < columnas; i++) 
    {
        for (int j = 0; j < filas; j++) 
        {
            cout << transpuesta[i][j] << " "; 
        }
        cout << endl;
    }

    return 0;


}