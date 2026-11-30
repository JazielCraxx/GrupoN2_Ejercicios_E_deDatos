//Dereck Jaziel Amador Coello - 20241031358
//Verificar palindromo: Determinar si una cadena es igual al leerla de izquierda a derecha o viceversa.

int calcularLongitud(const char cadena[]) {
    int longitud = 0;
    while (cadena[longitud] != '\0') {
        longitud++;
    }
    return longitud;
}

bool caracteresCoinciden(char izquierda, char derecha) {
    return izquierda == derecha;
}

bool verificarPalindromo(const char cadena[]) {
    int inicio = 0;
    int final = calcularLongitud(cadena) - 1;

    while (inicio < final) {
        if (!caracteresCoinciden(cadena[inicio], cadena[final])) {
            return false;
        }
        inicio++;
        final--;
    }
    return true;
}
