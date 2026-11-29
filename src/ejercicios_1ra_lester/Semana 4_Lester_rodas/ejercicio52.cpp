//Distancia entre dos puntos: Función que calcule la distancia euclidiana entre dos puntos
//lester Nahum Rodas Irias #20231004195
#include <iostream>
#include <cmath>
using namespace std;

double calcularDistancia(double x1, double y1, double x2, double y2) {
    double distancia = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return distancia;
}

int main() {
    double x1, y1, x2, y2;

    cout << "Ingrese las coordenadas del primer punto (x1 , y1): ";
    cin >> x1 >> y1;

    cout << "Ingrese las coordenadas del segundo punto (x2 , y2): ";
    cin >> x2 >> y2;

    double distancia = calcularDistancia(x1, y1, x2, y2);

    cout << "La distancia entre los dos puntos es: " << distancia << endl;

    return 0;
}