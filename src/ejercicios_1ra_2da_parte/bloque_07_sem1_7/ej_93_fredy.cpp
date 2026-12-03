//Fredy Sebastian Orellana Paguada
/*
Prompt Ejercicio 93:
Desarrolla ejercicio 93: encontrar máximo y mínimo de conjunto numérico. Respeta procesamiento de arreglos del proyecto
C++ Grupo N2. No modifiques código. Actúa como experto en búsqueda de extremos. Mi autoría es Fredy Sebastian
Orellana Paguada. Implementa función, inicializa desde elemento válido, considera vacío. EPS: arreglo/tamaño, recorrido
comparativo, máximo y mínimo. Mantén solución simple e incluye prompt como comentario.
*/

// FREDY ORELLANA - EJ 93
bool encontrarMaximoMinimo(const double datos[], int n, double& maximo, double& minimo) {
    if (datos == nullptr || n <= 0) {
        return false;
    }
    maximo = datos[0];
    minimo = datos[0];
    for (int i = 1; i < n; i++) {
        if (datos[i] > maximo) {
            maximo = datos[i];
        }
        if (datos[i] < minimo) {
            minimo = datos[i];
        }
    }
    return true;
}
