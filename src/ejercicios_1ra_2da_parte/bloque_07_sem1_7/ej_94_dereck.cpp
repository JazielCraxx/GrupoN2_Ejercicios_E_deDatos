//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 94:
Desarrolla ejercicio 94: calcular Q1, Q2 y Q3. Mantén estilo de arreglos del proyecto C++ Grupo N2; no modifiques código.
Actúa como experto en C++ y estadística. Referencia mediana ejercicio 88 y ordenamiento. Mi autoría es Dereck Jaziel
Amador Coello. Ordena datos, Q2 mediana total, Q1/Q3 medianas de mitades excluyendo Q2 cuando n impar. Documenta
método, valida tamaños insuficientes y vacío. EPS: arreglo, ordenar/calcular, mostrar tres cuartiles. No calcules RIC. Incluye
prompt como comentario.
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

// DERECK AMADOR - EJ 94
// Metodo documentado:
// 1. Se ordena el arreglo ascendentemente.
// 2. Se exige n >= 4 para contar con mitades inferior y superior de al menos 2 datos.
// 3. Q2 es la mediana global. Si n es impar, se excluye el elemento central (indice n/2)
//    y Q1, Q3 se calculan como las medianas de las mitades [0 .. n/2 - 1] y [n/2 + 1 .. n - 1].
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
