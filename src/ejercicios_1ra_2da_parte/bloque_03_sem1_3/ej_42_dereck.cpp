//Dereck Jaziel Amador Coello - 20241031358
//Invertir cadena: Crear una version invertida de una cadena (ej: "hola" -> "aloh").

int calcularLongitud(const char cadena[]) {
    int longitud = 0;
    while (cadena[longitud] != '\0') {
        longitud++;
    }
    return longitud;
}

void invertirCadena(const char cadenaOriginal[], char cadenaInvertida[]) {
    int longitud = calcularLongitud(cadenaOriginal);
    for (int i = 0; i < longitud; i++) {
        cadenaInvertida[i] = cadenaOriginal[longitud - 1 - i];
    }
    cadenaInvertida[longitud] = '\0';
}
