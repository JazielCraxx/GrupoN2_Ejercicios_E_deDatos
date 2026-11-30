//Dereck Jaziel Amador Coello - 20241031358
//Mayor elemento en arreglo: Encontrar el valor maximo en un arreglo unidimensional.

int obtenerMayor(int actual, int candidato) {
    return (candidato > actual) ? candidato : actual;
}

int arrMaxFunc(const int ArrMaxVal[], int tam) {
    if (tam <= 0) {
        return 0;
    }
    int maxVal = ArrMaxVal[0];
    for (int i = 1; i < tam; i++) {
        maxVal = obtenerMayor(maxVal, ArrMaxVal[i]);
    }
    return maxVal;
}
