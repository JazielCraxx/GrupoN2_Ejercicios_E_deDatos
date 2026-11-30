//Dereck Jaziel Amador Coello - 20241031358
//Implementar pila con arreglo: Crear una estructura de pila usando un arreglo y variables de control.

#include <iostream>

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

bool peekCima(const Pila& p, int& valorCima) {
    if (pilaVacia(p)) {
        return false;
    }
    valorCima = p.datos[p.cima];
    return true;
}

void mostrarPila(const Pila& p) {
    if (pilaVacia(p)) {
        std::cout << "La pila esta vacia." << std::endl;
        return;
    }
    std::cout << "Elementos en la pila: ";
    for (int i = p.cima; i >= 0; i--) {
        std::cout << p.datos[i] << " ";
    }
    std::cout << std::endl;
}

void imprimirOpcionesPila() {
    std::cout << "\n--- MENU PILA (EJ 61) ---" << std::endl;
    std::cout << "1. Apilar -------------------- 2. Desapilar" << std::endl;
    std::cout << "3. Elemento en la cima ------- 4. Ver toda la pila" << std::endl;
    std::cout << "0. Volver al menu" << std::endl;
    std::cout << "Opcion: ";
}

void ejecutarApilar(Pila& miPila) {
    int valor = 0;
    std::cout << "Ingrese el numero a apilar: ";
    std::cin >> valor;
    if (pushPila(miPila, valor)) {
        std::cout << "Elemento " << valor << " agregado." << std::endl;
    } else {
        std::cout << "Error: la pila esta llena." << std::endl;
    }
}

void ejecutarDesapilar(Pila& miPila) {
    int valor = 0;
    if (popPila(miPila, valor)) {
        std::cout << "Se extrajo: " << valor << std::endl;
    } else {
        std::cout << "Error: la pila esta vacia." << std::endl;
    }
}

void ejecutarVerCima(const Pila& miPila) {
    int valor = 0;
    if (peekCima(miPila, valor)) {
        std::cout << "Cima: " << valor << std::endl;
    } else {
        std::cout << "La pila esta vacia." << std::endl;
    }
}

void mostrarMenuPila() {
    Pila miPila;
    pilaInicializar(miPila);
    int opcion = 0;

    do {
        imprimirOpcionesPila();
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                ejecutarApilar(miPila);
                break;
            case 2:
                ejecutarDesapilar(miPila);
                break;
            case 3:
                ejecutarVerCima(miPila);
                break;
            case 4:
                mostrarPila(miPila);
                break;
            case 0:
                std::cout << "Saliendo...." << std::endl;
                break;
            default:
                std::cout << "Opcion no valida." << std::endl;
                break;
        }
    } while (opcion != 0);
}
