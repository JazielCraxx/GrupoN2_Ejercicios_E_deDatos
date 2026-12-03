// Buscar valor en arbol binario: Funcion que determine si un valor existe en un arbol binario.
// Lester Nahum Rodas Irias #20231004195
/*
Prompt Ejercicio 81:
Desarrolla el ejercicio 81: función que determine si un valor existe en árbol binario. Usa la representación de ejercicios 76 y
77 del proyecto C++ Grupo N2; no modifiques archivos anteriores. Actúa como experto en búsqueda de árboles, tomando
como referencia búsquedas de arreglos previas. Mi autoría es Lester. Recibe árbol y valor, retorna booleano. No supongas
orden ABB; considera árbol vacío. EPS: árbol y valor como entrada, comparación/recorrido como proceso, indicar
encontrado o no como salida. Mantén lógica separada de presentación si así lo hace el proyecto. Incluye prompt como
comentario.
*/

struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// LESTER RODAS - EJ 81
bool buscarEnArbolBinario(const NodoArbol* raiz, int valor) {
    if (raiz == nullptr) {
        return false;
    }
    if (raiz->dato == valor) {
        return true;
    }
    return buscarEnArbolBinario(raiz->izquierdo, valor) ||
           buscarEnArbolBinario(raiz->derecho, valor);
}
