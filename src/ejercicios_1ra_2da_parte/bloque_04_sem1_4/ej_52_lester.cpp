//Distancia entre dos puntos: Función que calcule la distancia euclidiana entre dos puntos
//lester Nahum Rodas Irias #20231004195
#include <cmath>
using namespace std;

double calcularDistancia(double x1, double y1, double x2, double y2) {
    double distancia = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return distancia;
}
