// Insertar nodo en arbol binario: Implementar una funcion que inserte un nodo en un arbol binario manteniendo su estructura.
// Allan Valladares #20211000295
/*
Prompt Ejercicio 77:
Desarrolla el ejercicio 77: implementar una función que inserte un nodo en un árbol binario manteniendo su estructura. El
proyecto es C++ del Grupo N2; reutiliza el struct del ejercicio 76 y analiza el repositorio antes de programar. No modifiques
código existente. Actúa como experto en C++ estructurado y árboles binarios; toma como referencia las inserciones de pila
y cola. Mi autoría es Allan; verifica datos académicos sin inventarlos. Implementa una estrategia de inserción apropiada para
árbol binario general, no ABB; considera árbol vacío y evita duplicar estructuras. EPS: entrada de valores a insertar, proceso
de inserción y salida mediante recorrido o comprobación. No agregues menú innecesario. Incluye el prompt como
comentario y conserva ejercicios anteriores.
*/

#include <iostream>
#include <queue>
#include <new>
using namespace std;

struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// ALLAN VALLADARES - EJ 77
bool insertarNodoArbol(NodoArbol*& raiz, int valor) {
    NodoArbol* nuevo = new (nothrow) NodoArbol{valor, nullptr, nullptr};
    if (nuevo == nullptr) {
        return false;
    }

    if (raiz == nullptr) {
        raiz = nuevo;
        return true;
    }

    queue<NodoArbol*> cola;
    cola.push(raiz);

    while (!cola.empty()) {
        NodoArbol* actual = cola.front();
        cola.pop();

        if (actual->izquierdo == nullptr) {
            actual->izquierdo = nuevo;
            return true;
        } else {
            cola.push(actual->izquierdo);
        }

        if (actual->derecho == nullptr) {
            actual->derecho = nuevo;
            return true;
        } else {
            cola.push(actual->derecho);
        }
    }

    delete nuevo;
    return false;
}