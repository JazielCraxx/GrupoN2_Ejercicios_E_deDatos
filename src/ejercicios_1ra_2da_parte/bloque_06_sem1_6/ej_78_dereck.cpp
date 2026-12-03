//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 78:
Desarrolla el ejercicio 78: implementar una función que recorra un árbol binario en preorden (raíz-izquierda-derecha).
Reutiliza el struct de los ejercicios 76 y 77 dentro del proyecto C++ del Grupo N2. No modifiques código existente. Actúa
como experto en C++ y recorridos de árboles; toma como referencia funciones independientes previas. Mi autoría es Dereck
Jaziel Amador Coello; verifica identificador en el proyecto. Procesa raíz, hijo izquierdo y derecho, contempla árbol vacío y
nodos nulos. EPS: árbol construido como entrada, recorrido como proceso y valores en orden raíz-izquierda-derecha como
salida. No agregues funcionalidades. Incluye este prompt como comentario.
*/

#include <iostream>
using namespace std;

struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// DERECK AMADOR - EJ 78
void recorrerPreordenNodos(const NodoArbol* nodo) {
    if (nodo == nullptr) {
        return;
    }
    cout << nodo->dato << " ";
    recorrerPreordenNodos(nodo->izquierdo);
    recorrerPreordenNodos(nodo->derecho);
}

void recorrerPreorden(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        cout << "El arbol esta vacio." << endl;
        return;
    }
    cout << "Recorrido preorden (raiz - izquierda - derecha): ";
    recorrerPreordenNodos(raiz);
    cout << endl;
}
