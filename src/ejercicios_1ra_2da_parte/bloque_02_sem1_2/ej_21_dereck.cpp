//Dereck Jaziel Amador Coello - 20241031358
//Buscar elemento en arreglo: Determinar si un valor especifico existe en el arreglo y en que posicion.

struct ArregloEnteros {
    const int* datos;
    int tam;
};

bool esCoincidencia(int valorActual, int buscado) {
    return valorActual == buscado;
}

int buscarElem(const ArregloEnteros& arreglo, int buscado) {
    for (int i = 0; i < arreglo.tam; i++) {
        if (esCoincidencia(arreglo.datos[i], buscado)) {
            return i;
        }
    }
    return -1;
}
