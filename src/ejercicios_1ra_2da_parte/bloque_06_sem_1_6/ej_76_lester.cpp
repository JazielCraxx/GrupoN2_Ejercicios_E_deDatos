// Lester Nahum Rodas Irias #20231004195
/*
Desarrolla el ejercicio 77: implementar una función que inserte un nodo en un árbol binario manteniendo su estructura. El
proyecto es C++ del Grupo N2; reutiliza el struct del ejercicio 76 y analiza el repositorio antes de programar. No modifiques
código existente. Actúa como experto en C++ estructurado y árboles binarios; toma como referencia las inserciones de pila
y cola. Mi autoría es Allan; verifica datos académicos sin inventarlos. Implementa una estrategia de inserción apropiada para
árbol binario general, no ABB; considera árbol vacío y evita duplicar estructuras. EPS: entrada de valores a insertar, proceso
de inserción y salida mediante recorrido o comprobación. No agregues menú innecesario. Incluye el prompt como
comentario y conserva ejercicios anteriores.

*/

// LESTER RODAS - EJ 76
struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};