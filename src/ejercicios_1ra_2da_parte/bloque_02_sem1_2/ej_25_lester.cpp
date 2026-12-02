//Transpuesta de una matriz: Generar la matriz transpuesta (intercambiar filas por columnas). 
//lester Nahum Rodas Irias #20231004195

const int MAX = 10;

void transponerMatriz(const int matriz[][MAX], int transpuesta[][MAX], int filas, int columnas) {
    for (int i = 0; i < filas; i++) 
    {
        for (int j = 0; j < columnas; j++) 
        {
            transpuesta[j][i] = matriz[i][j]; 
        }
    }
}
