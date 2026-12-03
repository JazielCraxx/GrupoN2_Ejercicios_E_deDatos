//Fredy Sebastian Orellana Paguada
/*
Prompt Ejercicio 84:
Desarrolla ejercicio 84: función de inserción en ABB respetando orden. Reutiliza estructura del ejercicio 83 en proyecto C++
Grupo N2; no reemplaces implementación. Actúa como experto en ABB, tomando referencia de inserción previa. Mi autoría
es Fredy Sebastian Orellana Paguada. Implementa inserción, contempla árbol vacío y duplicados conforme a política
existente. EPS: ABB y valor, localizar posición e insertar, mostrar árbol actualizado mediante recorrido. Incluye prompt como
comentario y no modifiques ejercicios anteriores.
*/

#include <new>
using namespace std;

struct NodoABB {
    int dato = 0;
    NodoABB* izquierdo = nullptr;
    NodoABB* derecho = nullptr;
};

// FREDY ORELLANA - EJ 84
// Respeta la politica del Ejercicio 83: rechaza duplicados (retorna false).
bool insertarNodoABBOrdenado(NodoABB*& raiz, int valor) {
    NodoABB* nuevo = new (nothrow) NodoABB{valor, nullptr, nullptr};
    if (nuevo == nullptr) {
        return false;
    }

    if (raiz == nullptr) {
        raiz = nuevo;
        return true;
    }

    NodoABB* padre = nullptr;
    NodoABB* actual = raiz;

    while (actual != nullptr) {
        padre = actual;
        if (valor < actual->dato) {
            actual = actual->izquierdo;
        } else if (valor > actual->dato) {
            actual = actual->derecho;
        } else {
            delete nuevo;
            return false;
        }
    }

    if (valor < padre->dato) {
        padre->izquierdo = nuevo;
    } else {
        padre->derecho = nuevo;
    }
    return true;
}
