// Promedio de elementos de un arreglo: Calcular el promedio de valores en un arreglo.
// Allan Valladares #20211000295

double promedioArreglo(const double arr[], int n) {
    if (n <= 0) return 0.0;
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        suma += arr[i];
    }
    return suma / n;
}
