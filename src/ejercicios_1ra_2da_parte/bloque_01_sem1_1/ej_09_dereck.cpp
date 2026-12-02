//Dereck Jaziel Amador Coello - 20241031358
//Factorial de un numero: Funcion que calcule el factorial de un entero no negativo usando iteracion.

bool esNoNegativo(int numero) {
    return numero >= 0;
}

unsigned long long multiplicarAcumulado(unsigned long long acumulado, int factor) {
    return acumulado * static_cast<unsigned long long>(factor);
}

unsigned long long factorialFunc(int num_fact, unsigned long long resultado) {
    if (!esNoNegativo(num_fact)) {
        return 0;
    }
    for (int i = 1; i <= num_fact; i++) {
        resultado = multiplicarAcumulado(resultado, i);
    }
    return resultado;
}
