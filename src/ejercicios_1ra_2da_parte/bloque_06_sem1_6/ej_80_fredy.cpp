//Fredy Sebastian Orellana Paguada
/*
Prompt Ejercicio 80:
Desarrolla el ejercicio 80: recorrer árbol binario en postorden (izquierda-derecha-raíz). Reutiliza struct de ejercicios 76 y 77
en el proyecto C++ del Grupo N2. No cambies archivos ni funciones anteriores. Actúa como experto en C++ y árboles
binarios; toma como referencia recorridos 78 y 79. Mi autoría es Fredy Sebastian Orellana Paguada; verifica identificación si
está disponible. Implementa postorden, contempla árbol vacío. EPS: árbol de entrada, recorrido como proceso, secuencia
izquierda-derecha-raíz como salida. Evita procesos innecesarios, incluye prompt como comentario y conserva código
existente.
*/

#include <iostream>
using namespace std;

struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// FREDY ORELLANA - EJ 80
void recorrerPostordenNodos(const NodoArbol* nodo) {
    if (nodo == nullptr) {
        return;
    }
    recorrerPostordenNodos(nodo->izquierdo);
    recorrerPostordenNodos(nodo->derecho);
    cout << nodo->dato << " ";
}

void recorrerPostorden(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        cout << "El arbol esta vacio." << endl;
        return;
    }
    cout << "Recorrido postorden (izquierda - derecha - raiz): ";
    recorrerPostordenNodos(raiz);
    cout << endl;
}
