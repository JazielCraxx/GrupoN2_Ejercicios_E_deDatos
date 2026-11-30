//Rango intercuartílico: Calcular la diferencia entre Q3 y Q1
//Lester Nahun Rodas Irias 20231004195

#include <iostream>
#include <math.h>   
using namespace std;

struct Datos {
    double datos[100];
    int cantidad;
};

double calcularRangoIntercuartilico(Datos d)
 {
    double Q1, Q3;
    int n = d.cantidad;

    // Ordenar los datos
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (d.datos[j] > d.datos[j + 1]) {
                swap(d.datos[j], d.datos[j + 1]);
            }
        }
    }
}
double calcularCuartiles(Datos d, double &Q1, double &Q3) {
    int n = d.cantidad;

    if (n % 2 == 0) {
        Q1 = (d.datos[n / 4 - 1] + d.datos[n / 4]) / 2;
        Q3 = (d.datos[3 * n / 4 - 1] + d.datos[3 * n / 4]) / 2;
    } else {
        Q1 = d.datos[n / 4];
        Q3 = d.datos[3 * n / 4];
    }
}
   
int main() {
    Datos d;
    cout << "Ingrese la cantidad de datos: ";
    cin >> d.cantidad;

    cout << "Ingrese los datos: ";
    for (int i = 0; i < d.cantidad; i++) {
        cin >> d.datos[i];
    }

    double Q1, Q3;
    calcularCuartiles(d, Q1, Q3);
    double rangoIntercuartilico = Q3 - Q1;

    cout << "Rango intercuartílico: " << rangoIntercuartilico << endl;

    return 0;
}


