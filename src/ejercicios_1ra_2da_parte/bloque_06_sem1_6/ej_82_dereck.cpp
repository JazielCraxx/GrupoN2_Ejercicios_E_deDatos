//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 82:
Desarrolla el ejercicio 82: función que retorne total de nodos de árbol binario. Reutiliza struct de ejercicios 76 y 77 del
proyecto C++ Grupo N2. Actúa como experto en C++ recursivo; toma como referencia recorridos 78–80. Mi autoría es
Dereck. Cuenta todos los nodos, retorna entero y considera árbol vacío como cero. EPS: árbol de
entrada, contar raíz y subárboles como proceso, total como salida. Evita auxiliares innecesarios, incluye prompt como
comentario y no alteres código existente.
*/

struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// DERECK AMADOR - EJ 82
int contarNodosArbol(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        return 0;
    }
    return 1 + contarNodosArbol(raiz->izquierdo) + contarNodosArbol(raiz->derecho);
}
