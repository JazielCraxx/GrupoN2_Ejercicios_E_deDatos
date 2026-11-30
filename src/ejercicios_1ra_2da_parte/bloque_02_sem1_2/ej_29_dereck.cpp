//Dereck Jaziel Amador Coello - 20241031358
//Menor elemento por columna: Encontrar el valor minimo en cada columna de una matriz.

const int max_col = 5;

struct MatrizConsulta {
    const int (*datos)[max_col];
    int filas;
    int columnas;
};

struct CeldaColumna {
    const MatrizConsulta* matriz;
    int indiceColumna;
};

int obtenerMenor(int actual, int candidato) {
    return (candidato < actual) ? candidato : actual;
}

int obtenerMinimoColumna(const CeldaColumna& celda) {
    int col = celda.indiceColumna;
    int valMinimo = celda.matriz->datos[0][col];
    for (int i = 1; i < celda.matriz->filas; i++) {
        valMinimo = obtenerMenor(valMinimo, celda.matriz->datos[i][col]);
    }
    return valMinimo;
}

void minimoValColumna(const MatrizConsulta& consulta, int minColumna[]) {
    if (consulta.filas <= 0 || consulta.columnas <= 0 || consulta.columnas > max_col) {
        return;
    }
    for (int j = 0; j < consulta.columnas; j++) {
        CeldaColumna celda = {&consulta, j};
        minColumna[j] = obtenerMinimoColumna(celda);
    }
}
