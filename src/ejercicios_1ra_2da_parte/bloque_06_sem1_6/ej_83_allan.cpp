// Implementar ABB con insercion ordenada: Definir estructura compatible e insertar menores a izquierda y mayores a derecha.
// Allan Valladares #20211000295
/*
Prompt Ejercicio 83:
Desarrolla el ejercicio 83: implementar ABB con inserción ordenada. Analiza proyecto C++ Grupo N2 y estructuras
existentes; no modifiques árbol binario general ni código previo. Actúa como especialista en C++ y ABB. Mi autoría es Allan.
Define estructura compatible, inserta menores a izquierda y mayores a derecha, establece política para duplicados. EPS:
valores numéricos, inserción ordenada y recorrido que permita verificar propiedad. No agregues búsqueda ni eliminación,
correspondientes a otros ejercicios. Incluye prompt como comentario
*/

#include <iostream>
#include <new>
using namespace std;

// ALLAN VALLADARES - EJ 83
// Politica de duplicados en ABB: se rechazan valores repetidos (retorna false)
// para mantener claves estrictamente unicas (menores a la izquierda, mayores a la derecha).
struct NodoABB {
    int dato = 0;
    NodoABB* izquierdo = nullptr;
    NodoABB* derecho = nullptr;
};

bool insertarABB(NodoABB*& raiz, int valor) {
    if (raiz == nullptr) {
        NodoABB* nuevo = new (nothrow) NodoABB{valor, nullptr, nullptr};
        if (nuevo == nullptr) {
            return false;
        }
        raiz = nuevo;
        return true;
    }
    if (valor < raiz->dato) {
        return insertarABB(raiz->izquierdo, valor);
    }
    if (valor > raiz->dato) {
        return insertarABB(raiz->derecho, valor);
    }
    return false;
}

void recorrerInordenABBNodos(const NodoABB* nodo) {
    if (nodo == nullptr) {
        return;
    }
    recorrerInordenABBNodos(nodo->izquierdo);
    cout << nodo->dato << " ";
    recorrerInordenABBNodos(nodo->derecho);
}

void recorrerInordenABB(const NodoABB* raiz) {
    if (raiz == nullptr) {
        cout << "El ABB esta vacio." << endl;
        return;
    }
    cout << "Recorrido inorden ABB (verifica orden ascendente): ";
    recorrerInordenABBNodos(raiz);
    cout << endl;
}
