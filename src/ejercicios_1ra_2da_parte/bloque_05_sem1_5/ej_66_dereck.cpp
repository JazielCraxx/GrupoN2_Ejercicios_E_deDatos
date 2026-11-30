//Dereck Jaziel Amador Coello - 20241031358
//Expresion balanceada: Usar la pila para verificar si parentesis, corchetes y llaves estan balanceados.

const int MAX_PILA = 100;

struct Pila {
    int datos[MAX_PILA];
    int cima = -1;
};

void pilaInicializar(Pila& p) {
    p.cima = -1;
}

bool pilaVacia(const Pila& p) {
    return p.cima == -1;
}

bool pilaLlena(const Pila& p) {
    return p.cima == MAX_PILA - 1;
}

bool pushPila(Pila& p, int valor) {
    if (pilaLlena(p)) {
        return false;
    }
    p.cima++;
    p.datos[p.cima] = valor;
    return true;
}

bool popPila(Pila& p, int& valorExtraido) {
    if (pilaVacia(p)) {
        return false;
    }
    valorExtraido = p.datos[p.cima];
    p.cima--;
    return true;
}

bool esSimboloApertura(char c) {
    return c == '(' || c == '[' || c == '{';
}

bool esSimboloCierre(char c) {
    return c == ')' || c == ']' || c == '}';
}

bool parejaCoincide(char apertura, char cierre) {
    return (cierre == ')' && apertura == '(') ||
           (cierre == ']' && apertura == '[') ||
           (cierre == '}' && apertura == '{');
}

bool validarCierre(Pila& p, char cierre) {
    if (pilaVacia(p)) {
        return false;
    }
    int apertura = 0;
    popPila(p, apertura);
    return parejaCoincide(static_cast<char>(apertura), cierre);
}

bool expresionBalanc(const char expresion[]) {
    Pila p;
    pilaInicializar(p);
    int i = 0;

    while (expresion[i] != '\0') {
        if (esSimboloApertura(expresion[i])) {
            if (!pushPila(p, expresion[i])) {
                return false;
            }
        } else if (esSimboloCierre(expresion[i])) {
            if (!validarCierre(p, expresion[i])) {
                return false;
            }
        }
        i++;
    }
    return pilaVacia(p);
}
