//Dereck Jaziel Amador Coello - 20241031358
//Ordenar descendente (Seleccion): Metodo de seleccion para ordenar de mayor a menor.

struct SubArreglo {
    const int* datos;
    int inicio;
    int tam;
};

void intercambiarEnteros(int& a, int& b) {
    int temporal = a;
    a = b;
    b = temporal;
}

int buscarIndiceMayor(const SubArreglo& sub) {
    int posMayor = sub.inicio;
    for (int j = sub.inicio + 1; j < sub.tam; j++) {
        if (sub.datos[j] > sub.datos[posMayor]) {
            posMayor = j;
        }
    }
    return posMayor;
}

void ordenarDesc(int arreglo[], int tam) {
    for (int i = 0; i < tam; i++) {
        SubArreglo sub = {arreglo, i, tam};
        int posMayor = buscarIndiceMayor(sub);
        if (posMayor != i) {
            intercambiarEnteros(arreglo[i], arreglo[posMayor]);
        }
    }
}
