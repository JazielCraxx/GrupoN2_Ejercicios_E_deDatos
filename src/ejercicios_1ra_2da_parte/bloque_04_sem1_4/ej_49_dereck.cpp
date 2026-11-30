//Dereck Jaziel Amador Coello - 20241031358
//Calcular promedio de notas: Funcion que calcule el promedio de un estudiante (asumiendo notas almacenadas).

double sumarNotas(const double notas[], int cantidad) {
    double suma = 0.0;
    for (int i = 0; i < cantidad; i++) {
        suma += notas[i];
    }
    return suma;
}

double promedioNotas(const double notas[], int cantidad) {
    if (cantidad <= 0) {
        return 0.0;
    }
    return sumarNotas(notas, cantidad) / cantidad;
}
