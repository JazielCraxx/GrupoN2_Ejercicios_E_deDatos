//Dereck Jaziel Amador Coello - 20241031358
//Sumar columna especifica de matriz: Funcion que sume los elementos de una columna dada.

const int max_col = 5;

struct MatrizEnteros {
    const int (*datos)[max_col];
    int filas;
};

bool columnaValida(int columna) {
    return columna >= 0 && columna < max_col;
}

int sumarColumna(const MatrizEnteros& matriz, int columna) {
    if (!columnaValida(columna) || matriz.filas <= 0) {
        return 0;
    }
    int suma = 0;
    for (int i = 0; i < matriz.filas; i++) {
        suma += matriz.datos[i][columna];
    }
    return suma;
}
