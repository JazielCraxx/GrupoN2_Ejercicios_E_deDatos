//Dereck Jaziel Amador Coello - 20241031358
//Menor elemento en arreglo: Encontrar el valor minimo en un arreglo unidimensional.

int obtenerMenor(int actual, int candidato) {
    return (candidato < actual) ? candidato : actual;
}

int arrMinFunc(const int ArrMinVal[], int tam) {
    if (tam <= 0) {
        return 0;
    }
    int minVal = ArrMinVal[0];
    for (int i = 1; i < tam; i++) {
        minVal = obtenerMenor(minVal, ArrMinVal[i]);
    }
    return minVal;
}
