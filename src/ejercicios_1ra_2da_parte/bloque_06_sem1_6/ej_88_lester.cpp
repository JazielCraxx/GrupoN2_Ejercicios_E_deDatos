// Ordenar conjunto y calcular mediana: Ordenar arreglo numerico y obtener su mediana.
// Lester Nahum Rodas Irias #20231004195
/*
Prompt Ejercicio 88:
Desarrolla ejercicio 88: ordenar conjunto y calcular mediana. Respeta procesamiento de arreglos del proyecto C++ Grupo
N2; no modifiques funciones anteriores. Actúa como experto en C++ y estadística. Mi autoría es Lester. Recibe arreglo y
tamaño, ordena, toma central si n impar o promedia los dos centrales si n par; valida vacío. EPS: datos, ordenamiento y
cálculo, mediana como salida. No agregues media, moda ni cuartiles. Incluye prompt como comentario.
*/

// LESTER RODAS - EJ 88
void ordenarArregloAscendente88(double datos[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (datos[j] > datos[j + 1]) {
                double temp = datos[j];
                datos[j] = datos[j + 1];
                datos[j + 1] = temp;
            }
        }
    }
}

double calcularMediana(double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    ordenarArregloAscendente88(datos, n);
    if (n % 2 != 0) {
        return datos[n / 2];
    }
    return (datos[(n / 2) - 1] + datos[n / 2]) / 2.0;
}
