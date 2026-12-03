// Covarianza entre dos conjuntos: Calcular covarianza poblacional validando igual tamano y conjuntos no vacios.
// Allan Valladares #20211000295
/*
Prompt Ejercicio 91:
Desarrolla ejercicio 91: covarianza entre dos conjuntos, validando igual tamaño. Respeta proyecto C++ Grupo N2 y no
modifiques anteriores. Actúa como experto en estadística y C++. Mi autoría es Allan. Recibe dos arreglos y tamaños, valida
igualdad y no vacío, calcula medias y covarianza poblacional (salvo convención del proyecto). EPS: dos conjuntos, cálculo
de medias/productos de desviaciones, covarianza o aviso de tamaños incompatibles. Incluye prompt como comentario.
*/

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

// ALLAN VALLADARES - EJ 91
bool calcularCovarianzaPoblacional(const double x[], int nx, const double y[], int ny, double& covarianza) {
    if (x == nullptr || y == nullptr || nx <= 0 || ny <= 0 || nx != ny) {
        covarianza = 0.0;
        return false;
    }
    double mediaX = calcularMediaAritmetica(x, nx);
    double mediaY = calcularMediaAritmetica(y, ny);
    double sumaProductos = 0.0;

    for (int i = 0; i < nx; i++) {
        sumaProductos += (x[i] - mediaX) * (y[i] - mediaY);
    }
    covarianza = sumaProductos / nx;
    return true;
}
