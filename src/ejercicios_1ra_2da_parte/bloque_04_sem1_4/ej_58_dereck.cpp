//Dereck Jaziel Amador Coello - 20241031358
//Sumar dos fracciones: Funcion que reciba dos fracciones y retorne su suma simplificada.

struct Fraccion {
    int numerador;
    int denominador;
};

int valorAbsoluto(int numero) {
    return (numero < 0) ? -numero : numero;
}

int calcularMCD(int a, int b) {
    a = valorAbsoluto(a);
    b = valorAbsoluto(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return (a == 0) ? 1 : a;
}

Fraccion normalizarSigno(Fraccion fracc) {
    if (fracc.denominador < 0) {
        fracc.numerador *= -1;
        fracc.denominador *= -1;
    }
    return fracc;
}

Fraccion simplificarFraccion(Fraccion fracc) {
    int mcd = calcularMCD(fracc.numerador, fracc.denominador);
    fracc.numerador /= mcd;
    fracc.denominador /= mcd;
    return normalizarSigno(fracc);
}

Fraccion sumaD2Fracciones(const Fraccion& fracc1, const Fraccion& fracc2) {
    if (fracc1.denominador == 0 || fracc2.denominador == 0) {
        return {0, 1};
    }
    Fraccion sinSimplificar;
    sinSimplificar.numerador = (fracc1.numerador * fracc2.denominador) +
                               (fracc2.numerador * fracc1.denominador);
    sinSimplificar.denominador = fracc1.denominador * fracc2.denominador;
    return simplificarFraccion(sinSimplificar);
}
