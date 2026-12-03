// Media aritmetica: Funcion que calcule la media aritmetica de un arreglo numerico validando conjunto vacio.
// Allan Valladares #20211000295
/*
Prompt Ejercicio 87:
Desarrolla ejercicio 87: función de media aritmética. Mantén organización del proyecto C++ Grupo N2 y no modifiques
código previo. Actúa como experto en C++ y estadística básica; referencia arreglos numéricos anteriores. Mi autoría es
Allan. Recibe arreglo y tamaño, suma y divide por cantidad, retorna tipo decimal apropiado y valida conjunto vacío. EPS:
cantidad y valores, suma/promedio, mostrar media. No agregues estadísticas adicionales. Incluye prompt como comentario.
*/

// ALLAN VALLADARES - EJ 87
double calcularMediaAritmetica(const double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        suma += datos[i];
    }
    return suma / n;
}
