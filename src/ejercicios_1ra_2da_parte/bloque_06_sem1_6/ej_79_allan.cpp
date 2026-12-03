// Recorrido inorden de arbol binario: Implementar recorrido inorden de arbol binario (izquierda-raiz-derecha).
// Allan Valladares #20211000295
/*
Prompt Ejercicio 79:
Desarrolla el ejercicio 79: implementar recorrido inorden de árbol binario (izquierda-raíz-derecha). Reutiliza la estructura de
los ejercicios 76 y 77 y la arquitectura del proyecto C++ del Grupo N2. No modifiques código anterior. Actúa como
desarrollador experto en recorridos recursivos; toma como referencia el ejercicio 78. Mi autoría es Allan. Implementa función
independiente, contempla árbol vacío y no reconstruyas el árbol. EPS: árbol previamente construido, recorrido inorden y
salida izquierda-raíz-derecha. Mantén el código simple, incluye prompt como comentario y conserva ejercicios anteriores.
*/

#include <iostream>
using namespace std;

struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// ALLAN VALLADARES - EJ 79
void recorrerInordenNodos(const NodoArbol* nodo) {
    if (nodo == nullptr) {
        return;
    }
    recorrerInordenNodos(nodo->izquierdo);
    cout << nodo->dato << " ";
    recorrerInordenNodos(nodo->derecho);
}

void recorrerInorden(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        cout << "El arbol esta vacio." << endl;
        return;
    }
    cout << "Recorrido inorden (izquierda - raiz - derecha): ";
    recorrerInordenNodos(raiz);
    cout << endl;
}
