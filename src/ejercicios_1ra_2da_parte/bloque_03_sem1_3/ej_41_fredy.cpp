//Fredy Sebastian Orellana Paguada

const int MAX = 150;

int esVocal(char c) {
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
        return 1;
    }
    return 0;
}

int esLetra(char c) {
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        return 1;
    }
    return 0;
}

int contarConsonantes(const char cad[]) {
    int contador = 0;
    int i = 0;

    while (cad[i] != '\0') {
        if (esLetra(cad[i]) == 1 && esVocal(cad[i]) == 0) {
            contador++;
        }
        i++;
    }

    return contador;
}
