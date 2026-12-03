// Simplificar fraccion: Funcion que reduzca una fraccion a su minima expresion (ej: 4/8 -> 1/2).
// Allan Valladares #20211000295

#include <cmath>
using namespace std;

struct Fraccion {
    int numerador;
    int denominador;
};

int calcularMCD(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

Fraccion simplificarFraccion(Fraccion f) {
    if (f.denominador == 0) return f;
    if (f.numerador == 0) {
        f.denominador = 1;
        return f;
    }
    int mcd = calcularMCD(f.numerador, f.denominador);
    f.numerador /= mcd;
    f.denominador /= mcd;

    if (f.denominador < 0) {
        f.numerador = -f.numerador;
        f.denominador = -f.denominador;
    }
    return f;
}
