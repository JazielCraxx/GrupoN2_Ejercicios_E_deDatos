//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 89:
Desarrolla ejercicio 89: identificar valor más frecuente en conjunto numérico. Conserva estilo de arreglos y funciones del
proyecto C++ Grupo N2. No modifiques código. Actúa como experto en C++ y estadística. Mi autoría es Dereck Jaziel
Amador Coello. Cuenta frecuencias, contempla empates y define caso donde todos aparecen igual; valida conjunto vacío.
EPS: arreglo, conteo, moda o indicación de ausencia de moda única. No agregues otras estadísticas. Incluye prompt como
comentario.
*/

#include <cmath>
using namespace std;

// DERECK AMADOR - EJ 89
struct ResultadoModa {
    bool conjuntoValido = false;
    bool tieneModaUnica = false;
    bool todosIguales = false;
    double valorModa = 0.0;
    int frecuenciaMaxima = 0;
    int cantidadEmpatados = 0;
};

ResultadoModa calcularModaNumerica(const double datos[], int n) {
    ResultadoModa res;
    if (datos == nullptr || n <= 0) {
        return res;
    }

    res.conjuntoValido = true;
    const int MAX_CAP = 200;
    int limite = (n > MAX_CAP) ? MAX_CAP : n;
    double distintos[MAX_CAP];
    int frecuencias[MAX_CAP] = {0};
    int totalDistintos = 0;

    for (int i = 0; i < limite; i++) {
        int pos = -1;
        for (int j = 0; j < totalDistintos; j++) {
            if (fabs(distintos[j] - datos[i]) < 1e-9) {
                pos = j;
                break;
            }
        }
        if (pos == -1) {
            distintos[totalDistintos] = datos[i];
            frecuencias[totalDistintos] = 1;
            totalDistintos++;
        } else {
            frecuencias[pos]++;
        }
    }

    int maxFrec = 0;
    for (int i = 0; i < totalDistintos; i++) {
        if (frecuencias[i] > maxFrec) {
            maxFrec = frecuencias[i];
        }
    }

    int empatados = 0;
    double candidato = 0.0;
    for (int i = 0; i < totalDistintos; i++) {
        if (frecuencias[i] == maxFrec) {
            empatados++;
            candidato = distintos[i];
        }
    }

    res.frecuenciaMaxima = maxFrec;
    res.cantidadEmpatados = empatados;

    if (totalDistintos == 1) {
        res.tieneModaUnica = true;
        res.valorModa = candidato;
    } else if (empatados == totalDistintos) {
        res.todosIguales = true;
        res.tieneModaUnica = false;
    } else if (empatados == 1) {
        res.tieneModaUnica = true;
        res.valorModa = candidato;
    } else {
        res.tieneModaUnica = false;
    }

    return res;
}
