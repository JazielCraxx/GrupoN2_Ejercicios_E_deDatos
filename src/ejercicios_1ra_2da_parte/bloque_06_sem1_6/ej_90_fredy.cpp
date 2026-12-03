//Fredy Sebastian Orellana Paguada
/*
Prompt Ejercicio 90:
Desarrolla ejercicio 90: función para desviación estándar numérica. Mantén estilo proyecto C++ Grupo N2 y no modifiques
código. Actúa como experto en C++ y estadística; referencia media ejercicio 87. Mi autoría es Fredy Sebastian Orellana
Paguada. Calcula media, diferencias, cuadrados, promedio y raíz. Usa desviación poblacional salvo criterio explícito del
proyecto; valida vacío. EPS: arreglo y tamaño, cálculo, resultado. No agregues otras estadísticas. Incluye prompt como
comentario.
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

// FREDY ORELLANA - EJ 90
double calcularDesviacionEstandar(const double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    double media = calcularMediaAritmetica(datos, n);
    double sumaCuadrados = 0.0;
    for (int i = 0; i < n; i++) {
        double diferencia = datos[i] - media;
        sumaCuadrados += diferencia * diferencia;
    }
    double varianzaPoblacional = sumaCuadrados / n;
    return sqrt(varianzaPoblacional);
}
