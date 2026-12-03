//Fredy Sebastian Orellana Paguada
/*
Prompt Ejercicio 86:
Desarrolla ejercicio 86: eliminar nodo de ABB manteniendo propiedad de orden. Reutiliza ABB de ejercicios 83–84 y
búsqueda 85 del proyecto C++ Grupo N2. No modifiques anteriores. Actúa como experto en eliminación de nodos ABB. Mi
autoría es Fredy Sebastian Orellana Paguada. Considera hoja, un hijo, dos hijos, valor ausente y árbol vacío. EPS: árbol y
valor a eliminar, localizar y reorganizar enlaces, mostrar árbol resultante verificando orden. Evita duplicar estructuras.
Incluye prompt como comentario
*/

struct NodoABB {
    int dato = 0;
    NodoABB* izquierdo = nullptr;
    NodoABB* derecho = nullptr;
};

bool buscarEnABB(const NodoABB* raiz, int valor) {
    if (raiz == nullptr) {
        return false;
    }
    if (valor == raiz->dato) {
        return true;
    }
    if (valor < raiz->dato) {
        return buscarEnABB(raiz->izquierdo, valor);
    }
    return buscarEnABB(raiz->derecho, valor);
}

// FREDY ORELLANA - EJ 86
NodoABB* obtenerMinimoABB(NodoABB* nodo) {
    NodoABB* actual = nodo;
    while (actual != nullptr && actual->izquierdo != nullptr) {
        actual = actual->izquierdo;
    }
    return actual;
}

bool eliminarNodoABB(NodoABB*& raiz, int valor) {
    if (raiz == nullptr || !buscarEnABB(raiz, valor)) {
        return false;
    }

    if (valor < raiz->dato) {
        return eliminarNodoABB(raiz->izquierdo, valor);
    }
    if (valor > raiz->dato) {
        return eliminarNodoABB(raiz->derecho, valor);
    }

    // Caso 1: nodo hoja
    if (raiz->izquierdo == nullptr && raiz->derecho == nullptr) {
        delete raiz;
        raiz = nullptr;
        return true;
    }

    // Caso 2: un solo hijo
    if (raiz->izquierdo == nullptr) {
        NodoABB* temp = raiz;
        raiz = raiz->derecho;
        delete temp;
        return true;
    }
    if (raiz->derecho == nullptr) {
        NodoABB* temp = raiz;
        raiz = raiz->izquierdo;
        delete temp;
        return true;
    }

    // Caso 3: dos hijos (reemplazar por sucesor inorden en subarbol derecho)
    NodoABB* sucesor = obtenerMinimoABB(raiz->derecho);
    raiz->dato = sucesor->dato;
    return eliminarNodoABB(raiz->derecho, sucesor->dato);
}
