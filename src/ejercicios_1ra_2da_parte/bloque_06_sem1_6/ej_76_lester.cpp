// Lester Nahum Rodas Irias #20231004195
/*
Prompt Ejercicio 76:
Necesito desarrollar el ejercicio 76 de Estructura de Datos: definir un struct para representar los nodos de un árbol binario, incluyendo un dato y los punteros a sus hijos izquierdo y derecho, o una representación equivalente mediante índices si así lo establece el proyecto.
Estoy trabajando en el proyecto C++ del Grupo N2. Debes analizar la estructura existente del proyecto, especialmente `operaciones.h` y los archivos de ejercicios anteriores. No debes modificar, eliminar ni reemplazar código existente.
El ejercicio forma parte del Bloque 6 y debe mantener el estilo de programación estructurada que se utiliza en el repositorio.
Actúa como un desarrollador experto en C++ y estructuras de datos, con experiencia en árboles binarios y programación académica.
Toma como referencia la declaración de structs y la organización de código de los ejercicios anteriores, especialmente las estructuras de pila y cola.
- Mi autoría es Lester. Conserva mi nombre e identificación académica únicamente si aparecen en el proyecto.
- Define el struct del nodo con el dato y los enlaces a sus hijos.
- Mantén una representación coherente que pueda reutilizarse en los ejercicios 77 al 82.
- Evita agregar operaciones que no solicita este ejercicio.
- Incluye el prompt completo como comentario en el archivo fuente.
- Respeta la organización actual de archivos.
- Cuida la entrada o salida hasta el proceso de que el sistema pueda colapsar
- Explica la entrada, el proceso y la salida. Si el ejercicio solo define una estructura, aclara que no requiere una entrada de usuario ni una salida propia.
- Si se requiere una prueba, utiliza un ejemplo sencillo de creación de nodos.
- No modifiques el código anterior.
- Entrega el código fuente y una explicación breve de su funcionamiento.
*/

// LESTER RODAS - EJ 76
struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};
