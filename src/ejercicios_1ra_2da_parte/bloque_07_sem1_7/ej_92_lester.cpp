// Coeficiente de Pearson: Calcular correlacion r usando covarianza y desviaciones estandar.
// Lester Nahum Rodas Irias #20231004195
/*
Prompt Ejercicio 92:
Desarrolla ejercicio 92: coeficiente de Pearson usando covarianza y desviaciones estándar. Analiza funciones estadísticas
del proyecto C++ Grupo N2; no modifiques anteriores. Actúa como experto en C++ y estadística. Mi autoría es Lester.
Recibe dos conjuntos del mismo tamaño, calcula r mediante covarianza y desviaciones estándar, valida tamaños y vacío,
controla desviación cero. EPS: dos arreglos, cálculo de correlación, coeficiente o mensaje no calculable. No agregues
regresión. Incluye prompt como comentario.
*/

#include <cmath>
using namespace std;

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

double calcularDesviacionEstandar(const double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    double media = calcularMediaAritmetica(datos, n);
    double sumaCuadrados = 0.0;
    for (int i = 0; i < n; i++) {
        double diff = datos[i] - media;
        sumaCuadrados += diff * diff;
    }
    return sqrt(sumaCuadrados / n);
}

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

// LESTER RODAS - EJ 92
bool calcularCoeficientePearson(const double x[], int nx, const double y[], int ny, double& r) {
    double cov = 0.0;
    if (!calcularCovarianzaPoblacional(x, nx, y, ny, cov)) {
        r = 0.0;
        return false;
    }
    double desvX = calcularDesviacionEstandar(x, nx);
    double desvY = calcularDesviacionEstandar(y, ny);
    if (fabs(desvX) < 1e-12 || fabs(desvY) < 1e-12) {
        r = 0.0;
        return false;
    }
    r = cov / (desvX * desvY);
    if (r > 1.0) r = 1.0;
    if (r < -1.0) r = -1.0;
    return true;
}
