// Mayor de tres numeros: Determinar e imprimir el mayor valor entre tres numeros ingresados.
// Allan Valladares #20211000295

double mayorDeTresNumeros(double a, double b, double c) {
    double mayor = a;
    if (b > mayor) mayor = b;
    if (c > mayor) mayor = c;
    return mayor;
}
