//Dereck Jaziel Amador Coello - 20241031358
// Perimetro de un circulo: Funcion que reciba el radio y retorne el perimetro usando Pi = 3.1416.

const double Pi = 3.1416;

bool radioValido(double rdio) {
    return rdio >= 0.0;
}

double perimetroFunc(double rdio) {
    if (!radioValido(rdio)) {
        return -1.0;
    }
    return 2.0 * Pi * rdio;
}
