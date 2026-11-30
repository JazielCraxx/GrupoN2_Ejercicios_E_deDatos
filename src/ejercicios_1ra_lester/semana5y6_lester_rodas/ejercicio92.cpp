//Coeficiente de Pearson: Calcular la correlación entre dos variables usando covarianza y desviaciones estándar. 
//Lester Nahun Rodas Irias 20231004195

#include <iostream>
#include <cmath>
using namespace std;

#define MAX 100

struct Datos {
    double x[MAX];
    double y[MAX];
    int cantidad;
};

double calcularCovarianza(Datos d) {
    double media_x = 0, media_y = 0;
    double cov = 0;

    for (int i = 0; i < d.cantidad; i++) {
        media_x += d.x[i];
        media_y += d.y[i];
    }

    media_x /= d.cantidad;
    media_y /= d.cantidad;

    for (int i = 0; i < d.cantidad; i++) {
        cov += (d.x[i] - media_x) * (d.y[i] - media_y);
    }

    cov /= d.cantidad;

    return cov;
}

double calcularDesviacionEstandar(double datos[], int n) {
    double media = 0;
    double varianza = 0;

    for (int i = 0; i < n; i++) {
        media += datos[i];
    }

    media /= n;

    for (int i = 0; i < n; i++) {
        varianza += pow(datos[i] - media, 2);
    }

    varianza /= n;

    return sqrt(varianza);
}

double calcularCoeficientePearson(Datos d) {
    double cov = calcularCovarianza(d);

    double desv_x = calcularDesviacionEstandar(d.x, d.cantidad);
    double desv_y = calcularDesviacionEstandar(d.y, d.cantidad);

    if (desv_x == 0 || desv_y == 0) {
        cout << "No se puede calcular el coeficiente de Pearson." << endl;
        return 0;
    }

    return cov / (desv_x * desv_y);
}

int main() {
    Datos d;

    cout << "Ingrese la cantidad de datos: ";
    cin >> d.cantidad;

    if (d.cantidad < 2 || d.cantidad > MAX) {
        cout << "Cantidad de datos no valida." << endl;
        return 1;
    }

    cout << "Ingrese los datos de X:" << endl;

    for (int i = 0; i < d.cantidad; i++) {
        cin >> d.x[i];
    }

    cout << "Ingrese los datos de Y:" << endl;

    for (int i = 0; i < d.cantidad; i++) {
        cin >> d.y[i];
    }

    double coeficiente = calcularCoeficientePearson(d);

    cout << "El coeficiente de Pearson es: " << coeficiente << endl;

    return 0;
}