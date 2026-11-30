//Árbol binario con structs: Definir un struct para nodos de árbol binario (dato,punteros a hijos, aunque se usen índices en lugar de punteros). 
//Lester Nahun Rodas Irias 20231004195
#include <iostream>
using namespace std;

struct arbolpadre {
    int dato;
    arbolpadre* izquierda;
    arbolpadre* derecha;
};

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

    cout << "Nodo padre: " << padre.dato << endl;
    cout << "Hijo izquierdo: " << padre.izquierda->dato << endl;
    cout << "Hijo derecho: " << padre.derecha->dato << endl;

    return 0;
}
