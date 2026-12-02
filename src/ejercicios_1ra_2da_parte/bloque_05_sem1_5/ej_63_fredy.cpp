//Fredy Sebastian Orellana Paguada

const int MAX = 10;

int pop(int pila[], int &tope, int &error) {
    if (tope < 0) {
        error = 1;
        return 0;
    }
    error = 0;
    int valor = pila[tope];
    tope--;
    return valor;
}
