//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 85:
Desarrolla ejercicio 85: búsqueda en ABB aprovechando orden. Reutiliza ABB de ejercicios 83–84 en proyecto C++ Grupo
N2. No cambies código existente. Actúa como especialista en algoritmos eficientes de ABB. Mi autoría es Dereck Jaziel
Amador Coello. Implementa función booleana que descarte subárboles según comparación y contemple árbol vacío. EPS:
árbol y valor, búsqueda guiada por orden, indicar encontrado/no encontrado. Incluye prompt como comentario y conserva
ejercicios previos.
*/

struct NodoABB {
    int dato = 0;
    NodoABB* izquierdo = nullptr;
    NodoABB* derecho = nullptr;
};

// DERECK AMADOR - EJ 85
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
