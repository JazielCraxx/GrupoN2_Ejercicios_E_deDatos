// Rango intercuartilico (RIC): Calcular RIC = Q3 - Q1 reutilizando el criterio de cuartiles del ejercicio 94.
// Lester Nahum Rodas Irias #20231004195
/*
Prompt Ejercicio 95:
Desarrolla ejercicio 95: calcular RIC de conjunto numérico. Reutiliza criterio de cuartiles del ejercicio 94 en proyecto C++
Grupo N2; no modifiques anteriores. Actúa como experto en estadística. Mi autoría es Lester. Calcula RIC=Q3-Q1,
mantiene método previo y valida conjunto vacío/tamaño insuficiente. EPS: arreglo, ordenar y calcular cuartiles/diferencia,
mostrar RIC. No agregues estadísticas. Incluye prompt como comentario.
*/

void ordenarArregloAscendente88(double datos[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (datos[j] > datos[j + 1]) {
                double temp = datos[j];
                datos[j] = datos[j + 1];
                datos[j + 1] = temp;
            }
        }
    }
}

double calcularMediana(double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    ordenarArregloAscendente88(datos, n);
    if (n % 2 != 0) {
        return datos[n / 2];
    }
    return (datos[(n / 2) - 1] + datos[n / 2]) / 2.0;
}

bool calcularCuartiles(double datos[], int n, double& q1, double& q2, double& q3) {
    if (datos == nullptr || n < 4) {
        q1 = 0.0;
        q2 = 0.0;
        q3 = 0.0;
        return false;
    }
    ordenarArregloAscendente88(datos, n);
    q2 = calcularMediana(datos, n);
    int mitadTam = n / 2;
    int inicioSuperior = (n % 2 == 0) ? mitadTam : (mitadTam + 1);
    q1 = calcularMediana(datos, mitadTam);
    q3 = calcularMediana(datos + inicioSuperior, mitadTam);
    return true;
}

// LESTER RODAS - EJ 95
bool calcularRIC(double datos[], int n, double& ric) {
    double q1 = 0.0, q2 = 0.0, q3 = 0.0;
    if (!calcularCuartiles(datos, n, q1, q2, q3)) {
        ric = 0.0;
        return false;
    }
    ric = q3 - q1;
    return true;
}
