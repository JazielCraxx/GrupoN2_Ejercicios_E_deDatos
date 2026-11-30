//Dereck Jaziel Amador Coello - 20241031358
//Comparar dos cadenas: Determinar si dos cadenas son iguales (sin usar strcmp).

bool caracteresIguales(char c1, char c2) {
    return c1 == c2;
}

bool compararCadenas(const char carac1[], const char carac2[]) {
    int i = 0;
    while (carac1[i] != '\0' && carac2[i] != '\0') {
        if (!caracteresIguales(carac1[i], carac2[i])) {
            return false;
        }
        i++;
    }
    return caracteresIguales(carac1[i], carac2[i]);
}
