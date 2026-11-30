//Dereck Jaziel Amador Coello - 20241031358
//Frecuencia de un elemento: Contar cuantas veces aparece un valor en el arreglo.

struct ArregloEnteros {
    const int* datos;
    int tam;
};

int aporteSiCoincide(int valorActual, int buscado) {
    return (valorActual == buscado) ? 1 : 0;
}

int contarElem(const ArregloEnteros& arreglo, int buscado) {
    int contador = 0;
    for (int i = 0; i < arreglo.tam; i++) {
        contador += aporteSiCoincide(arreglo.datos[i], buscado);
    }
    return contador;
}
