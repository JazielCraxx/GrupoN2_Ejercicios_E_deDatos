//Buscar nodo en árbol: Función que determine si un valor existe en el árbol. 
//Lester Nahun Rodas Irias 20231004195
#include <iostream>
using namespace std;

struct arbolpadre {
    int dato;
    arbolpadre* izquierda;
    arbolpadre* derecha;
};

bool buscarNodo(arbolpadre* nodo, int valor) {
    if (nodo == nullptr) {
        return false;
    }
    if (nodo->dato == valor) {
        return true; 
    }
    return buscarNodo(nodo->izquierda, valor) || buscarNodo(nodo->derecha, valor);
}

int main() {
    arbolpadre padre, hijo1, hijo2;

    padre.dato = 10;
    hijo1.dato = 5;
    hijo2.dato = 15;

    padre.izquierda = &hijo1;
    padre.derecha = &hijo2;

    hijo1.izquierda = nullptr;
    hijo1.derecha = nullptr;

    hijo2.izquierda = nullptr;
    hijo2.derecha = nullptr;

    int valorABuscar;
    cout << "Ingrese el valor a buscar en el árbol: ";
    cin >> valorABuscar;

    if (buscarNodo(&padre, valorABuscar)) {
        cout << "El valor " << valorABuscar << " existe en el árbol." << endl;
    } else {
        cout << "El valor " << valorABuscar << " no existe en el árbol." << endl;
    }

    return 0;
}