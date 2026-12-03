//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 100:
Desarrolla ejercicio 100: simular n lanzamientos de dado, resultados 1–6 y frecuencias. Mantén convenciones de arreglos y
entrada/salida del proyecto C++ Grupo N2; no modifiques anteriores. Actúa como experto en C++ y aleatoriedad. Mi autoría
es Dereck Jaziel Amador Coello. Simula n resultados uniformes entre 1 y 6, cuenta seis frecuencias inicializadas, valida
n>0, utiliza generación aleatoria compatible y evita secuencia idéntica en ejecuciones cuando corresponda. EPS: n,
simulación/conteo, frecuencias de caras 1–6. La suma debe ser n; no inventes salida fija. Incluye prompt como comentario.
*/

#include <random>
#include <chrono>
using namespace std;

// DERECK AMADOR - EJ 100
bool simularLanzamientosDado(int n, int frecuencias[6]) {
    if (n <= 0 || frecuencias == nullptr) {
        return false;
    }

    for (int i = 0; i < 6; i++) {
        frecuencias[i] = 0;
    }

    random_device rd;
    unsigned int semilla = rd() ^ static_cast<unsigned int>(
        chrono::high_resolution_clock::now().time_since_epoch().count()
    );
    mt19937 generador(semilla);
    uniform_int_distribution<int> distribucion(1, 6);

    for (int i = 0; i < n; i++) {
        int cara = distribucion(generador);
        frecuencias[cara - 1]++;
    }

    return true;
}
