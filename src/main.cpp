#include <iostream>
#include <string>
#include <vector>
#include "../include/operaciones.h"
using namespace std;

const int MAX_EJERCICIOS = 100;
const int TOTAL_BLOQUES = 7;

//STRUCT PARA EJECUCION DE LOS EJERCICIOS
struct Ejercicio {
    int num;
    void (*ejecutar)();
};

struct ListaEjercicios {
    const Ejercicio* items;
    int total;
};

//STRCUT PARA RECOPILAR ESTADISTICAS BASICAS DEL PROYECTO
struct EstadisticasPrograma {
    int totalEjecuciones = 0;
    int totalRepeticiones = 0;
    int opcionesInvalidas = 0;
    int porBloque[TOTAL_BLOQUES] = {0};
    int porEjercicio[MAX_EJERCICIOS + 1] = {0};
};

struct ContextoSesion {
    ListaEjercicios lista;
    EstadisticasPrograma stats;
};

//INICIALIZAR CONSTRUCTOR PARA EJ 55
const int maxLibros{5};
Libros listaLibros[maxLibros] = {
    {"Prision Verde", "Ramon Amaya Amador", 1950},
    {"Blanca Olmedo", "Lucila Gamero de Medina", 1908},
    {"Don Quijote de la Mancha", "Miguel de Cervantes", 1605},
    {"El Principito", "Antoine de Saint-Exupery", 1943},
    {"El vampiro", "Froylan Turcios", 1910}
};

//LIMPIAR ENTRADAS
void limpiarEntrada() {
    cin.clear();
    while (cin.get() != '\n') {
    }
}

int leerEnteroEnRango(int minimo, int maximo) {
    int valor = 0;
    while (true) {
        cout << "Seleccione una opcion [" << minimo << " - " << maximo << "]: ";
        if (cin >> valor && valor >= minimo && valor <= maximo) {
            limpiarEntrada();
            return valor;
        }
        cout << "Entrada invalida. Intente nuevamente." << endl;
        limpiarEntrada();
    }
}

int leerEnteroValidado(const char mensaje[]) {
    int valor = 0;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            limpiarEntrada();
            return valor;
        }
        cout << "Entrada invalida. Intente nuevamente." << endl;
        limpiarEntrada();
    }
}

int leerEnteroValidadoRango(const char mensaje[], int minimo, int maximo) {
    int valor = 0;
    while (true) {
        cout << mensaje;
        if (cin >> valor && valor >= minimo && valor <= maximo) {
            limpiarEntrada();
            return valor;
        }
        cout << "Entrada invalida. Intente nuevamente." << endl;
        limpiarEntrada();
    }
}

double leerDoubleValidado(const char mensaje[]) {
    double valor = 0.0;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            limpiarEntrada();
            return valor;
        }
        cout << "Entrada invalida. Intente nuevamente." << endl;
        limpiarEntrada();
    }
}

void leerCadenaNoVacia(const char mensaje[], char destino[], int maxLen) {
    while (true) {
        cout << mensaje;
        cin.getline(destino, maxLen);
        if (cin.fail()) {
            cin.clear();
            while (cin.get() != '\n') {
            }
        }
        if (destino[0] != '\0') {
            return;
        }
        cout << "Entrada invalida. Intente nuevamente." << endl;
    }
}

string leerStringNoVacio(const char mensaje[]) {
    string texto;
    while (true) {
        cout << mensaje;
        getline(cin, texto);
        if (!texto.empty()) {
            return texto;
        }
        cout << "Entrada invalida. Intente nuevamente." << endl;
    }
}

//VOID EJERCCICIOS
// EJ 01
void ej01() {
    cout << "\nEjercicio 01." << endl;
    double numero = leerDoubleValidado("ingrese su primer numero para sumar ");
    double numero2 = leerDoubleValidado("ingrese su segundo numero para sumar ");
    cout << "la suma de los dos numeros es: " << numero << " " << " + " << " " << numero2 << " = " << sumarDosNumeros(numero, numero2) << endl;
}

// EJ 02
void ej02() {
    cout << "\nEjercicio 02." << endl;
    double numero = leerDoubleValidado("ingrese su primer numero para restar ");
    double numero2 = leerDoubleValidado("ingrese su segundo numero para restar ");
    cout << "la resta de los dos numeros es: " << numero2 << " " << " - " << " " << numero << " = " << restarDosNumeros(numero, numero2) << endl;
}

// EJ 03
void ej03() {
    cout << "\nEjercicio 03." << endl;
    double a = leerDoubleValidado("Ingrese el primer numero para multiplicar: ");
    double b = leerDoubleValidado("Ingrese el segundo numero para multiplicar: ");
    cout << "El producto de " << a << " * " << b << " = " << multiplicarDosNumeros(a, b) << endl;
}

// EJ 04
void ej04() {
    cout << "\nEjercicio 04." << endl;
    double num1 = leerDoubleValidado("Ingrese el primer numero (dividendo): ");
    double num2 = leerDoubleValidado("Ingrese el segundo numero (divisor): ");
    if (num2 == 0) {
        cout << "No se puede dividir entre cero" << endl;
    } else {
        double resultado = dividirDosNumeros(num1, num2);
        cout << "El resultado de la division es: " << resultado << endl;
    }
}

// EJ 05
void ej05() {
    cout << "\nEjercicio 05." << endl;
    double base = leerDoubleValidado("Ingrese la base del triangulo: ");
    while (base <= 0) {
        cout << "Entrada invalida. Intente nuevamente." << endl;
        base = leerDoubleValidado("Ingrese la base del triangulo: ");
    }
    double altura = leerDoubleValidado("Ingrese la altura del triangulo: ");
    while (altura <= 0) {
        cout << "Entrada invalida. Intente nuevamente." << endl;
        altura = leerDoubleValidado("Ingrese la altura del triangulo: ");
    }
    double area = calcularAreaTriangulo(base, altura);
    cout << "El area del triangulo es: " << area << endl;
}

// EJ 06
void ej06() {
    cout << "\nEjercicio 06." << endl << "Calcular el Perimetro de un Circulo." << endl;
    double rdio = leerDoubleValidado("Ingrese el radio: ");
    if (!radioValido(rdio)) {
        cout << "Error, radio invalido." << endl;
        return;
    }
    cout << "Perimetro de " << rdio << " Es: " << perimetroFunc(rdio) << endl;
}

// EJ 07
void ej07() {
    cout << "\nEjercicio 07." << endl;
    double celsius = leerDoubleValidado("Ingrese la temperatura en grados Celsius: ");
    double fahrenheit = 0.0;
    convertirCelsiusAFahrenheit(celsius, fahrenheit);
    cout << celsius << " grados Celsius equivalen a " << fahrenheit << " grados Fahrenheit." << endl;
}

// EJ 08
void ej08() {
    cout << "\nEjercicio 08." << endl;
    double dolares = leerDoubleValidado("Ingrese la cantidad en dolares: ");
    while (dolares < 0) {
        cout << "Entrada invalida. Intente nuevamente." << endl;
        dolares = leerDoubleValidado("Ingrese la cantidad en dolares: ");
    }
    double lempiras = convertirDolaresALempiras(dolares);
    cout << "Equivalente en lempiras: " << lempiras << endl;
}

// EJ 09
void ej09() {
    cout << "\nEjercicio 09." << endl << "Factorial de un numero." << endl;
    int num_fact = leerEnteroValidado("Ingrese un numero entero no negativo (0 - 20): ");
    if (!esNoNegativo(num_fact)) {
        cout << "\nError, factorial de numero negativo, es indefinido." << endl;
    } else if (num_fact > 20) {
        cout << "\nError, ingrese un entero entre 0 y 20." << endl;
    } else {
        cout << "El factorial de " << num_fact << " Es: " << factorialFunc(num_fact, 1) << endl;
    }
}

// EJ 10
void ej10() {
    cout << "\nEjercicio 10." << endl;
    int num = leerEnteroValidadoRango("ingrese un numero: ", 1, 10000);
    sumadeprimeros(num);
    cout << "la suma de los primeros " << num << " es: " << num << endl;
}

// EJ 11
void ej11() {
    cout << "\nEjercicio 11." << endl;
    double num1 = leerDoubleValidado("Ingrese el primer numero: ");
    double num2 = leerDoubleValidado("Ingrese el segundo numero: ");
    double num3 = leerDoubleValidado("Ingrese el tercer numero: ");
    double promedio = promedioTresNumeros(num1, num2, num3);
    cout << "El promedio de los tres numeros es: " << promedio << endl;
}

// EJ 12
void ej12() {
    cout << "\nEjercicio 12." << endl;
    double x = leerDoubleValidado("Ingrese el primer numero: ");
    double y = leerDoubleValidado("Ingrese el segundo numero: ");
    double z = leerDoubleValidado("Ingrese el tercer numero: ");
    cout << "El mayor de los tres numeros es: " << mayorDeTresNumeros(x, y, z) << endl;
}

// EJ 13
void ej13() {
    cout << "\nEjercicio 13." << endl;
    int num1 = leerEnteroValidado("ingrese el primer numero: ");
    int num2 = leerEnteroValidado("ingrese el segundo numero: ");
    int num3 = leerEnteroValidado("ingrese el tercer numero: ");
    int menor = 0;
    menorDeTres(num1, num2, num3, menor);
    cout << "El menor de los tres numeros es: " << menor << endl;
}

// EJ 14
void ej14() {
    cout << "\nEjercicio 14." << endl;
    int n = leerEnteroValidado("Ingrese un numero entero: ");
    cout << "El numero " << n << " es: " << parOImpar(n) << endl;
}

// EJ 15
void ej15() {
    cout << "\nEjercicio 15." << endl;
    double n = leerDoubleValidado("Ingrese un numero: ");
    cout << "Clasificacion del numero: " << clasificarNumero(n) << endl;
}

// EJ 16
void ej16() {
    cout << "\nEjercicio 16." << endl;
    int t = leerEnteroValidadoRango("Cuantos elementos desea ingresar? (1 - 100): ", 1, 100);
    double arreglo[100];
    for (int i = 0; i < t; i++) {
        cout << "Elemento " << i + 1 << ": ";
        arreglo[i] = leerDoubleValidado("");
    }
    cout << "La suma de todos los elementos es: " << sumarElementosArreglo(arreglo, t) << endl;
}

// EJ 17
void ej17() {
    cout << "\nEjercicio 17." << endl;
    int n = leerEnteroValidadoRango("Cuantos elementos desea ingresar? (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        datos[i] = leerDoubleValidado("");
    }
    cout << "El promedio de los elementos es: " << promedioArreglo(datos, n) << endl;
}

// EJ 18
void ej18() {
    cout << "\nEjercicio 18." << endl << "Mayor elemento en un arreglo." << endl;
    int tam = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    int rellenar[100];
    for (int i = 0; i < tam; i++) {
        cout << "Elemento [" << i << "]: ";
        rellenar[i] = leerEnteroValidado("");
    }
    cout << "El elemento mayor es: " << arrMaxFunc(rellenar, tam) << endl;
}

// EJ 19
void ej19() {
    cout << "\nEjercicio 19." << endl << "Menor elemento en un arreglo." << endl;
    int tam = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    int rellenar[100];
    for (int i = 0; i < tam; i++) {
        cout << "Elemento [" << i << "]: ";
        rellenar[i] = leerEnteroValidado("");
    }
    cout << "El elemento menor es: " << arrMinFunc(rellenar, tam) << endl;
}

// EJ 20
void ej20() {
    cout << "\nEjercicio 20." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamaño del arreglo (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos del arreglo:" << endl;
    for (int i = 0; i < n; i++) {
        arr[i] = leerEnteroValidado("");
    }
    invertirArreglo(arr, n);
    cout << "Arreglo invertido:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// EJ 21
void ej21() {
    cout << "\nEjercicio 21." << endl << "Buscar elemento en arreglo." << endl;
    int tam = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    int rellenar[100];
    for (int i = 0; i < tam; i++) {
        cout << "Elemento [" << i << "]: ";
        rellenar[i] = leerEnteroValidado("");
    }
    int buscado = leerEnteroValidado("Ingrese el elemento a buscar: ");
    ArregloEnteros arreglo = {rellenar, tam};

    cout << "Elemento a buscar: " << buscado << endl;
    int pos = buscarElem(arreglo, buscado);
    if (pos != -1) {
        cout << "Elemento encontrado, en la posicion: " << pos << endl;
    } else {
        cout << "Elemento no existe." << endl;
    }
}

// EJ 22
void ej22() {
    cout << "\nEjercicio 22." << endl << "Frecuencia de un elemento." << endl;
    int tam = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    int rellenar[100];
    for (int i = 0; i < tam; i++) {
        cout << "Elemento [" << i << "]: ";
        rellenar[i] = leerEnteroValidado("");
    }
    int buscado = leerEnteroValidado("Ingrese el elemento a buscar: ");
    ArregloEnteros arreglo = {rellenar, tam};

    cout << "Elemento a buscar: " << buscado << endl;
    int freq = contarElem(arreglo, buscado);
    if (freq > 0) {
        cout << "El elemento: " << buscado << " Aparece: " << freq << " veces" << endl;
    } else {
        cout << "Elemento no aparece ninguna vez." << endl;
    }
}

// EJ 23
void ej23() {
    cout << "\nEjercicio 23." << endl;
    int filas = leerEnteroValidadoRango("Ingrese el numero de filas de las matrices (1 - 10): ", 1, MAX_MATRIZ_10);
    int cols = leerEnteroValidadoRango("Ingrese el numero de columnas de las matrices (1 - 10): ", 1, MAX_MATRIZ_10);

    vector<vector<double>> A(filas, vector<double>(cols, 0.0));
    vector<vector<double>> B(filas, vector<double>(cols, 0.0));

    cout << "--- Ingrese elementos de Matriz A ---" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            A[i][j] = leerDoubleValidado("");
        }
    }

    cout << "--- Ingrese elementos de Matriz B ---" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            B[i][j] = leerDoubleValidado("");
        }
    }

    vector<vector<double>> C = sumarMatrices(A, B);

    cout << "--- Matriz Resultante C (A + B) ---" << endl;
    for (const auto& fila : C) {
        for (double val : fila) {
            cout << val << " ";
        }
        cout << endl;
    }
}

// EJ 24
void ej24() {
    cout << "\nEjercicio 24." << endl;
    int fA = leerEnteroValidadoRango("Filas de la matriz A (1 - 10): ", 1, MAX_MATRIZ_10);
    int cA = leerEnteroValidadoRango("Columnas de la matriz A (1 - 10): ", 1, MAX_MATRIZ_10);
    int fB = leerEnteroValidadoRango("Filas de la matriz B (1 - 10): ", 1, MAX_MATRIZ_10);
    int cB = leerEnteroValidadoRango("Columnas de la matriz B (1 - 10): ", 1, MAX_MATRIZ_10);

    if (cA != fB) {
        cout << "Error: Las columnas de A deben coincidir con las filas de B." << endl;
        return;
    }

    int A[MAX_MATRIZ_10][MAX_MATRIZ_10], B[MAX_MATRIZ_10][MAX_MATRIZ_10], C[MAX_MATRIZ_10][MAX_MATRIZ_10];

    cout << "--- Ingrese elementos de Matriz A ---" << endl;
    for (int i = 0; i < fA; i++) {
        for (int j = 0; j < cA; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            A[i][j] = leerEnteroValidado("");
        }
    }

    cout << "--- Ingrese elementos de Matriz B ---" << endl;
    for (int i = 0; i < fB; i++) {
        for (int j = 0; j < cB; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            B[i][j] = leerEnteroValidado("");
        }
    }

    multiplicarMatrices(A, B, C, fA, cA, cB);

    cout << "--- Matriz Resultante C (A x B) ---" << endl;
    for (int i = 0; i < fA; i++) {
        for (int j = 0; j < cB; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }
}

// EJ 25
void ej25() {
    cout << "\nEjercicio 25." << endl;
    int filas = leerEnteroValidadoRango("Ingrese el número de filas de la matriz (1 - 10): ", 1, MAX_MATRIZ_10);
    int columnas = leerEnteroValidadoRango("Ingrese el número de columnas de la matriz (1 - 10): ", 1, MAX_MATRIZ_10);
    int matriz[MAX_MATRIZ_10][MAX_MATRIZ_10];
    int transpuesta[MAX_MATRIZ_10][MAX_MATRIZ_10];

    cout << "Ingrese los elementos de la matriz:" << endl;
    for (int i = 0; i < filas; i++) 
    {
        for (int j = 0; j < columnas; j++) 
        {
            cout << "Elemento [" << i << "][" << j << "]: ";
            matriz[i][j] = leerEnteroValidado("");
        }
    }

    transponerMatriz(matriz, transpuesta, filas, columnas);

    cout << "Matriz transpuesta:" << endl;
    for (int i = 0; i < columnas; i++) 
    {
        for (int j = 0; j < filas; j++) 
        {
            cout << transpuesta[i][j] << " "; 
        }
        cout << endl; 
    }
}

// EJ 26
void ej26() {
    cout << "\nEjercicio 26." << endl;
    int matriz[FILAS_3][COLUMNAS_4];

    cout << "Ingrese los elementos de la matriz (3x4):" << endl;
    for (int i = 0; i < FILAS_3; i++) {
        for (int j = 0; j < COLUMNAS_4; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            matriz[i][j] = leerEnteroValidado("");
        }
    }

    mostrarMatriz26(matriz, FILAS_3);

    int fila = leerEnteroValidadoRango("Ingrese el numero de fila a sumar (0 a 2): ", 0, FILAS_3 - 1);
    int resultado = sumarFila(matriz, fila);
    cout << "La suma de la fila " << fila << " es: " << resultado << endl;
}

// EJ 27
void ej27() {
    cout << "\nEjercicio 27." << endl << "Sumar columna especifica de matriz." << endl;
    int filas = leerEnteroValidadoRango("Ingrese la cantidad de filas (1 - 10): ", 1, 10);
    int rellenar[10][max_col];
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < max_col; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            rellenar[i][j] = leerEnteroValidado("");
        }
    }
    int colSumar = leerEnteroValidado("Ingrese la columna a sumar (0 - 4): ");
    MatrizEnteros matriz = {rellenar, filas};

    cout << "Columna a sumar: " << colSumar << endl;
    if (!columnaValida(colSumar)) {
        cout << "Ha elegido una columna invalida, intente de nuevo." << endl;
    } else {
        int suma = sumarColumna(matriz, colSumar);
        cout << "La suma de la columna: " << colSumar << " Es: " << suma << endl;
    }
}

// EJ 28
void ej28() {
    cout << "\nEjercicio 28." << endl;
    int filas = leerEnteroValidadoRango("Ingrese el número de filas de la matriz (1 - 10): ", 1, MAX_MATRIZ_10);
    int columnas = leerEnteroValidadoRango("Ingrese el número de columnas de la matriz (1 - 10): ", 1, MAX_MATRIZ_10);
    int matriz[MAX_MATRIZ_10][MAX_MATRIZ_10];

    cout << "Ingrese los elementos de la matriz:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            matriz[i][j] = leerEnteroValidado("");
        }
    }

    cout << "El mayor elemento de cada fila es:" << endl;
    mayorPorFila(matriz, filas, columnas);
}

// EJ 29
void ej29() {
    cout << "\nEjercicio 29." << endl;
    cout << "Menor elemento por columna." << endl;
    int filas = leerEnteroValidadoRango("Ingrese la cantidad de filas (1 - 10): ", 1, 10);
    int columnas = leerEnteroValidadoRango("Ingrese la cantidad de columnas (1 - 5): ", 1, max_col);
    int rellenar[10][max_col];
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            rellenar[i][j] = leerEnteroValidado("");
        }
    }
    int resultado[max_col];
    MatrizConsulta consulta = {rellenar, filas, columnas};

    minimoValColumna(consulta, resultado);
    for (int j = 0; j < columnas; j++) {
        cout << "Columna " << j + 1 << ": " << resultado[j] << endl;
    }
}

// EJ 30
void ej30() {
    cout << "\nEjercicio 30." << endl;
    int matriz[FILAS_3][COLUMNAS_4];

    cout << "Ingrese los elementos de la matriz (3x4):" << endl;
    for (int i = 0; i < FILAS_3; i++) {
        for (int j = 0; j < COLUMNAS_4; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            matriz[i][j] = leerEnteroValidado("");
        }
    }

    cout << "Matriz original:" << endl;
    mostrarMatriz30(matriz, FILAS_3);

    int fila = leerEnteroValidadoRango("Ingrese el numero de fila a ordenar (0 a 2): ", 0, FILAS_3 - 1);
    int orden = leerEnteroValidadoRango("Orden (1 = Ascendente, 2 = Descendente): ", 1, 2);

    ordenarFila(matriz, fila, orden);

    cout << "Matriz despues de ordenar la fila " << fila << ":" << endl;
    mostrarMatriz30(matriz, FILAS_3);
}

// EJ 31
void ej31() {
    cout << "\nEjercicio 31." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamano del arreglo (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos del arreglo: " << endl;
    for (int i = 0; i < n; i++) {
        arr[i] = leerEnteroValidado("");
    }
    ordenarBurbuja(arr, n);
    cout << "Arreglo ordenado de forma ascendente: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// EJ 32
void ej32() {
    cout << "\nEjercicio 32." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamaño del arreglo (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos del arreglo: " << endl;
    for (int i = 0; i < n; i++) {
        arr[i] = leerEnteroValidado("");
    }
    ordenarDescendenteBurbuja(arr, n);
    cout << "Arreglo ordenado de forma descendente: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// EJ 33
void ej33() {
    cout << "\nEjercicio 33." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamano del arreglo (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos del arreglo: " << endl;
    for (int i = 0; i < n; i++) {
        arr[i] = leerEnteroValidado("");
    }
    ordenarSeleccion(arr, n);
    cout << "Arreglo ordenado de forma ascendente: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// EJ 34
void ej34() {
    cout << "\nEjercicio 34." << endl;
    cout << "Ordenar descendente (Seleccion)." << endl;
    int tam = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    int rellenar[100];
    int resultado[100];
    for (int i = 0; i < tam; i++) {
        cout << "Elemento [" << i << "]: ";
        rellenar[i] = leerEnteroValidado("");
    }

    cout << "Elementos antes: ";
    for (int i = 0; i < tam; i++) {
        cout << rellenar[i] << " ";
        resultado[i] = rellenar[i];
    }
    ordenarDesc(resultado, tam);
    cout << endl << "Elementos ordenados de forma descendente: ";

    for (int i = 0; i < tam; i++) {
        cout << resultado[i] << " ";
    }
    cout << endl;
}

// EJ 35
void ej35() {
    cout << "\nEjercicio 35." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamano del arreglo (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos del arreglo: " << endl;
    for (int i = 0; i < n; i++) {
        arr[i] = leerEnteroValidado("");
    }
    ordenarInsercion(arr, n);
    cout << "Arreglo ordenado de forma ascendente: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// EJ 36
void ej36() {
    cout << "\nEjercicio 36." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamaño del arreglo (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos del arreglo: " << endl;
    for (int i = 0; i < n; i++) {
        arr[i] = leerEnteroValidado("");
    }
    ordenarDescendenteInsercion(arr, n);
    cout << "Arreglo ordenado de forma descendente: " << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// EJ 37
void ej37() {
    cout << "\nEjercicio 37." << endl;
    int n = leerEnteroValidadoRango("Ingrese el tamano del arreglo ordenado (1 - 100): ", 1, 100);
    int arr[100];
    cout << "Ingrese los elementos en orden ascendente:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        arr[i] = leerEnteroValidado("");
    }
    int objetivo = leerEnteroValidado("Ingrese el elemento a buscar: ");
    int pos = busquedaBinaria(arr, n, objetivo);
    if (pos != -1) {
        cout << "Elemento encontrado en la posicion: " << pos << endl;
    } else {
        cout << "Elemento no encontrado." << endl;
    }
}

// EJ 38
void ej38() {
    cout << "\nEjercicio 38." << endl;
    char cadena1[MAX_CADENA_38];
    char cadena2[MAX_CADENA_38];
    char resultado[MAX_CADENA_38];

    leerCadenaNoVacia("Ingrese la primera cadena: ", cadena1, MAX_CADENA_38);
    leerCadenaNoVacia("Ingrese la segunda cadena: ", cadena2, MAX_CADENA_38);

    concatenarCadenas(cadena1, cadena2, resultado);

    cout << "Cadena concatenada: " << resultado << endl;
}

// EJ 39
void ej39() {
    char cad1[100], cad2[100];
    cout << "\nEjercicio 39." << endl;
    cout << "Comparar dos cadenas." << endl;
    leerCadenaNoVacia("Ingrese la Cadena N. 1: ", cad1, 100);
    leerCadenaNoVacia("Ingrese la Cadena N. 2: ", cad2, 100);
    cout << "Cadena N. 1 a comparar: " << cad1 << ". " << "Cadena N. 2: " << cad2 << endl;
    if (compararCadenas(cad1, cad2)) {
        cout << "Las cadenas son iguales." << endl;
    } else {
        cout << "Las cadenas son diferentes." << endl;
    }
}

// EJ 40
void ej40() {
    cout << "\nEjercicio 40." << endl;
    string cadena = leerStringNoVacio("Ingrese una cadena: ");
    int contador = 0;
    contarVocales(cadena, contador);
    cout << "Número de vocales en la cadena: " << contador << endl;
}

// EJ 41
void ej41() {
    cout << "\nEjercicio 41." << endl;
    char texto[MAX_CADENA_41];
    leerCadenaNoVacia("Ingrese una cadena de texto: ", texto, MAX_CADENA_41);
    int total = contarConsonantes(texto);
    cout << "Cantidad de consonantes: " << total << endl;
}

// EJ 42
void ej42() {
    char cadena[100], cadinv[100];
    cout << "\nEjercicio 42." << endl;
    cout << "Invertir cadena." << endl;
    cout << "Ingrese la cadena a invertir: ";
    cin.getline(cadena, 100);
    if (cin.fail()) {
        cin.clear();
        while (cin.get() != '\n') {
        }
    }
    if (cadena[0] == '\0') {
        cout << "La cadena esta vacia, intente de nuevo ingresando un texto." << endl;
    } else {
        invertirCadena(cadena, cadinv);
        cout << "Original : " << cadena << endl;
        cout << "Invertida: " << cadinv << endl;
    }
}

// EJ 43
void ej43() {
    cout << "\nEjercicio 43." << endl;
    string texto = leerStringNoVacio("Ingrese una cadena de texto: ");
    cout << "Cadena sin espacios: " << eliminarEspacios(texto) << endl;
}

// EJ 44
void ej44() {
    cout << "\nEjercicio 44." << endl;
    string cadena = leerStringNoVacio("Ingrese la cadena original: ");
    string subcadena = leerStringNoVacio("Ingrese la subcadena a reemplazar: ");
    string nuevaSubcadena = leerStringNoVacio("Ingrese la nueva subcadena: ");
    reemplazarSubcadena(cadena, subcadena, nuevaSubcadena);
    cout << "Cadena resultante: " << cadena << endl;
}

// EJ 45
void ej45() {
    char texto[100];
    cout << "\nEjercicio 45." << endl;
    cout << "Verificar palindromo." << endl;
    cout << "Ingrese la palabra a verificar: ";
    cin.getline(texto, 100);
    if (cin.fail()) {
        cin.clear();
        while (cin.get() != '\n') {
        }
    }
    if (texto[0] == '\0') {
        cout << "Error, no hay texto. Intente de nuevo ingresando una palabra." << endl;
    } else {
        cout << "Palabra a verificar si es palindroma: " << texto << endl;
        if (verificarPalindromo(texto)) {
            cout << "La palabra es palindroma." << endl;
        } else {
            cout << "La palabra NO es palindroma." << endl;
        }
    }
}

// EJ 46
void ej46() {
    cout << "\nEjercicio 46." << endl;
    Estudiante alumno;
    leerCadenaNoVacia("Ingrese el nombre del estudiante: ", alumno.nombre, max_texto);
    leerCadenaNoVacia("Ingrese el carnet: ", alumno.carnet, max_texto);
    leerCadenaNoVacia("Ingrese la carrera: ", alumno.carrera, max_texto);
    alumno.promedio = leerDoubleValidado("Ingrese el promedio: ");
    while (alumno.promedio < 0.0 || alumno.promedio > 100.0) {
        cout << "Entrada invalida. Intente nuevamente." << endl;
        alumno.promedio = leerDoubleValidado("Ingrese el promedio: ");
    }
    mostrarEstudiante(alumno);
}

// EJ 47
void ej47() {
    cout << "\nEjercicio 47." << endl;
    int n = leerEnteroValidadoRango("Cuantos estudiantes desea registrar? (1 - 50): ", 1, 50);
    EstudianteAllan47 estudiantes[50];
    for (int i = 0; i < n; i++) {
        cout << "--- Estudiante " << i + 1 << " ---" << endl;
        estudiantes[i].nombre = leerStringNoVacio("Nombre: ");
        estudiantes[i].cuenta = leerStringNoVacio("Cuenta: ");
        estudiantes[i].promedio = leerDoubleValidado("Promedio: ");
        while (estudiantes[i].promedio < 0.0 || estudiantes[i].promedio > 100.0) {
            cout << "Entrada invalida. Intente nuevamente." << endl;
            estudiantes[i].promedio = leerDoubleValidado("Promedio: ");
        }
    }
    cout << "\nEstudiantes registrados:" << endl;
    for (int i = 0; i < n; i++) {
        cout << estudiantes[i].nombre << " (" << estudiantes[i].cuenta << "): "
             << estudiantes[i].promedio << endl;
    }
}

// EJ 48
void ej48() {
    cout << "\nEjercicio 48." << endl;
    char nombre[60];
    char carrera[60];
    leerCadenaNoVacia("Ingrese el nombre del estudiante: ", nombre, 60);
    int edad = leerEnteroValidadoRango("Ingrese la edad (1 - 120): ", 1, 120);
    leerCadenaNoVacia("Ingrese la carrera: ", carrera, 60);
    double promedio = leerDoubleValidado("Ingrese el promedio: ");
    while (promedio < 0.0 || promedio > 100.0) {
        cout << "Entrada invalida. Intente nuevamente." << endl;
        promedio = leerDoubleValidado("Ingrese el promedio: ");
    }
    imprimirEstudiante(nombre, edad, carrera, promedio);
}

// EJ 49
void ej49() {
    cout << "\nEjercicio 49." << endl;
    cout << "Calcular promedio de notas." << endl;
    int cantNotas = leerEnteroValidado("Ingrese la cantidad de notas: ");
    if (cantNotas <= 0 || cantNotas > 100) {
        cout << "Error, cantidad de notas invalida. Intente de nuevo." << endl;
        return;
    }
    double rellenar[100];
    for (int notas = 0; notas < cantNotas; notas++) {
        cout << "Ingrese la nota " << notas + 1 << ": ";
        rellenar[notas] = leerDoubleValidado("");
        while (rellenar[notas] < 0.0 || rellenar[notas] > 100.0) {
            cout << "Entrada invalida. Intente nuevamente." << endl;
            cout << "Ingrese la nota " << notas + 1 << ": ";
            rellenar[notas] = leerDoubleValidado("");
        }
    }
    for (int notas = 0; notas < cantNotas; notas++) {
        cout << "Nota " << notas + 1 << ". Nota final: " << rellenar[notas] << endl;
    }
    cout << "Promedio del estudiante: " << promedioNotas(rellenar, cantNotas) << endl;
}

// EJ 50
void ej50() {
    cout << "\nEjercicio 50." << endl;
    int n = leerEnteroValidadoRango("Cuantos estudiantes desea registrar? (1 - 50): ", 1, 50);
    char nombres[50][60];
    double promedios[50];

    for (int i = 0; i < n; i++) {
        cout << "--- Estudiante " << i + 1 << " ---" << endl;
        leerCadenaNoVacia("Nombre: ", nombres[i], 60);
        promedios[i] = leerDoubleValidado("Promedio: ");
        while (promedios[i] < 0.0 || promedios[i] > 100.0) {
            cout << "Entrada invalida. Intente nuevamente." << endl;
            promedios[i] = leerDoubleValidado("Promedio: ");
        }
    }

    int posMejor = mejorEstudiante(nombres, promedios, n);
    cout << "Estudiante con mayor promedio:" << endl;
    cout << "Nombre:   " << nombres[posMejor] << endl;
    cout << "Promedio: " << promedios[posMejor] << endl;
}

// EJ 51
void ej51() {
    cout << "\nEjercicio 51." << endl;
    Punto2D p1;
    p1.x = leerDoubleValidado("Ingrese la coordenada x del punto: ");
    p1.y = leerDoubleValidado("Ingrese la coordenada y del punto: ");
    cout << "Punto 2D registrado: (" << p1.x << ", " << p1.y << ")" << endl;
}

// EJ 52
void ej52() {
    cout << "\nEjercicio 52." << endl;
    double x1 = leerDoubleValidado("Ingrese la coordenada x1 del primer punto: ");
    double y1 = leerDoubleValidado("Ingrese la coordenada y1 del primer punto: ");
    double x2 = leerDoubleValidado("Ingrese la coordenada x2 del segundo punto: ");
    double y2 = leerDoubleValidado("Ingrese la coordenada y2 del segundo punto: ");
    double distancia = calcularDistancia(x1, y1, x2, y2);
    cout << "La distancia entre los dos puntos es: " << distancia << endl;
}

// EJ 53
void ej53() {
    cout << "\nEjercicio 53." << endl;
    LibroEditorial miLibro;
    miLibro.titulo = leerStringNoVacio("Ingrese el título del libro: ");
    miLibro.autor = leerStringNoVacio("Ingrese el autor del libro: ");
    miLibro.editorial = leerStringNoVacio("Ingrese la editorial del libro: ");
    miLibro.anioPublicacion = leerEnteroValidadoRango("Ingrese el año de publicación: ", 1, 2100);

    cout << "\nInformación del libro:" << endl;
    cout << "Título: " << miLibro.titulo << endl;
    cout << "Autor: " << miLibro.autor << endl;
    cout << "Editorial: " << miLibro.editorial << endl;
    cout << "Año de publicación: " << miLibro.anioPublicacion << endl;
}

// EJ 54
void ej54() {
    cout << "\nEjercicio 54." << endl;
    int n = leerEnteroValidadoRango("Cuantos libros desea ingresar? (1 - 50): ", 1, 50);
    LibroFredy biblioteca[50];

    for (int i = 0; i < n; i++) {
        cout << "--- Libro " << i + 1 << " ---" << endl;
        leerCadenaNoVacia("Titulo: ", biblioteca[i].titulo, 80);
        leerCadenaNoVacia("Autor: ", biblioteca[i].autor, 60);
        biblioteca[i].anio = leerEnteroValidadoRango("Anio: ", 1, 2100);
    }

    mostrarLibros54(biblioteca, n);
}

// EJ 55
void ej55() {
    char libroBuscado[100];
    Biblioteca biblioteca = {listaLibros, maxLibros};

    cout << "\nEjercicio 55." << endl;
    cout << "Buscar libro por titulo." << endl;
    cout << "Ingrese el titulo del libro a buscar: ";
    cin.getline(libroBuscado, 100);
    if (cin.fail()) {
        cin.clear();
        while (cin.get() != '\n') {
        }
    }

    if (libroBuscado[0] == '\0') {
        cout << "Error, debe ingresar el titulo del libro para buscar. Intente de nuevo." << endl;
    } else {
        int indice = libroFunc(biblioteca, libroBuscado);
        if (indice != -1) {
            cout << "\nLibro encontrado en el indice [" << indice << "]:" << endl;
            cout << "Titulo: " << listaLibros[indice].tituloLibro << endl;
            cout << "Autor : " << listaLibros[indice].autor << endl;
            cout << "Anio  : " << listaLibros[indice].anio << endl;
        } else {
            cout << "\nEl libro \"" << libroBuscado << "\" no se encuentra disponible en los registros." << endl;
        }
    }
}

// EJ 56
void ej56() {
    cout << "\nEjercicio 56." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de libros en la biblioteca (1 - 50): ", 1, 50);
    vector<LibroEditorial> biblioteca(n);

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el título del libro " << i + 1 << ": ";
        biblioteca[i].titulo = leerStringNoVacio("");
        cout << "Ingrese el autor del libro " << i + 1 << ": ";
        biblioteca[i].autor = leerStringNoVacio("");
        cout << "Ingrese la editorial del libro " << i + 1 << ": ";
        biblioteca[i].editorial = leerStringNoVacio("");
        cout << "Ingrese el año de publicación del libro " << i + 1 << ": ";
        biblioteca[i].anioPublicacion = leerEnteroValidadoRango("", 1, 2100);
    }

    string autorBuscado = leerStringNoVacio("Ingrese el nombre del autor a buscar: ");
    vector<LibroEditorial> resultados = buscarLibrosPorAutor(biblioteca, autorBuscado);

    if (resultados.empty()) {
        cout << "No se encontraron libros del autor " << autorBuscado << "." << endl;
    } else {
        cout << "Libros encontrados del autor " << autorBuscado << ":" << endl;
        for (const auto& libro : resultados) {
            cout << "- " << libro.titulo << " (" << libro.editorial << ", " << libro.anioPublicacion << ")" << endl;
        }
    }
}

// EJ 57
void ej57() {
    cout << "\nEjercicio 57." << endl;
    FraccionAllan57 f1;
    f1.numerador = leerEnteroValidado("Ingrese el numerador de la fraccion: ");
    f1.denominador = leerEnteroValidado("Ingrese el denominador de la fraccion: ");
    while (f1.denominador == 0) {
        cout << "El denominador no puede ser cero." << endl;
        f1.denominador = leerEnteroValidado("Ingrese el denominador de la fraccion: ");
    }
    cout << "Fraccion registrada: " << f1.numerador << "/" << f1.denominador << endl;
}

// EJ 58
void ej58() {
    Fraccion f1, f2;
    cout << "\nEjercicio 58." << endl;
    cout << "Sumar dos fracciones." << endl;
    f1.numerador = leerEnteroValidado("Ingrese numerador de la fraccion 1: ");
    f1.denominador = leerEnteroValidado("Ingrese denominador de la fraccion 1: ");
    f2.numerador = leerEnteroValidado("Ingrese numerador de la fraccion 2: ");
    f2.denominador = leerEnteroValidado("Ingrese denominador de la fraccion 2: ");

    if (f1.denominador == 0 || f2.denominador == 0) {
        cout << "Error, el denominador no puede ser 0. Intente de nuevo." << endl;
    } else {
        Fraccion total = sumaD2Fracciones(f1, f2);
        cout << "Resultado: " << total.numerador << "/" << total.denominador << endl;
    }
}

// EJ 59
void ej59() {
    cout << "\nEjercicio 59." << endl;
    int num1 = leerEnteroValidado("Ingrese numerador de la primera fraccion: ");
    int den1 = leerEnteroValidado("Ingrese denominador de la primera fraccion: ");
    while (den1 == 0) {
        cout << "El denominador no puede ser cero." << endl;
        den1 = leerEnteroValidado("Ingrese denominador de la primera fraccion: ");
    }

    int num2 = leerEnteroValidado("Ingrese numerador de la segunda fraccion: ");
    int den2 = leerEnteroValidado("Ingrese denominador de la segunda fraccion: ");
    while (den2 == 0) {
        cout << "El denominador no puede ser cero." << endl;
        den2 = leerEnteroValidado("Ingrese denominador de la segunda fraccion: ");
    }

    int resNum = 0, resDen = 1;
    multiplicarFracciones(num1, den1, num2, den2, resNum, resDen);

    cout << "El resultado simplificado de la multiplicacion es: "
         << resNum << "/" << resDen << endl;
}

// EJ 60
void ej60() {
    cout << "\nEjercicio 60." << endl;
    FraccionAllan60 f;
    f.numerador = leerEnteroValidado("Ingrese el numerador de la fraccion: ");
    f.denominador = leerEnteroValidado("Ingrese el denominador de la fraccion: ");
    while (f.denominador == 0) {
        cout << "El denominador no puede ser cero." << endl;
        f.denominador = leerEnteroValidado("Ingrese el denominador de la fraccion: ");
    }
    FraccionAllan60 res = simplificarFraccion60(f);
    cout << "Fraccion simplificada: " << res.numerador << "/" << res.denominador << endl;
}

// EJ 61
void ej61() {
    mostrarMenuPila();
    limpiarEntrada();
}

// EJ 62
void ej62() {
    cout << "\nEjercicio 62." << endl;
    PilaLester62 miPila;
    miPila.tope = -1;
    int cantidad = leerEnteroValidadoRango("Cuantos elementos desea apilar? (1 - 15): ", 1, 15);
    for (int i = 0; i < cantidad; i++) {
        cout << "Elemento " << i + 1 << ": ";
        int val = leerEnteroValidado("");
        if (!pushLester62(&miPila, val)) {
            cout << "Error: La pila esta llena" << endl;
        }
    }
    cout << "Elementos en la pila: ";
    for (int i = 0; i <= miPila.tope; i++) {
        cout << miPila.elementos[i] << " ";
    }
    cout << endl;
}

// EJ 63
void ej63() {
    cout << "\nEjercicio 63." << endl;
    int pila[MAX_PILA_63];
    int tope = -1;
    int cantidad = leerEnteroValidadoRango("Cuantos elementos iniciales desea en la pila? (0 - 10): ", 0, MAX_PILA_63);
    for (int i = 0; i < cantidad; i++) {
        tope++;
        cout << "Elemento [" << tope << "]: ";
        pila[tope] = leerEnteroValidado("");
    }

    int error = 0;
    int elemento = pop(pila, tope, error);

    if (error == 1) {
        cout << "Error: la pila esta vacia" << endl;
    } else {
        cout << "Elemento extraido: " << elemento << endl;
    }
}

// EJ 64
void ej64() {
    cout << "\nEjercicio 64." << endl;
    stack<int> miPila;
    cout << "Pila inicial vacia?: " << boolalpha << pilaEstaVacia(miPila) << noboolalpha << endl;
    int n = leerEnteroValidadoRango("Cuantos elementos desea apilar para verificar? (0 - 50): ", 0, 50);
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        int val = leerEnteroValidado("");
        miPila.push(val);
    }
    cout << "Pila actual vacia?: " << boolalpha << pilaEstaVacia(miPila) << noboolalpha << endl;
}

// EJ 65
void ej65() {
    cout << "\nEjercicio 65." << endl;
    int cap = leerEnteroValidadoRango("Ingrese la capacidad de la pila (1 - 50): ", 1, 50);
    PilaLester65 miPila(cap);
    int n = leerEnteroValidadoRango("Cuantos elementos desea intentar agregar? (1 - 55): ", 1, 55);
    for (int i = 0; i < n; i++) {
        cout << "Valor " << i + 1 << ": ";
        int val = leerEnteroValidado("");
        miPila.push(val);
    }

    if (miPila.estaLlena()) {
        cout << "La pila ha alcanzado su capacidad máxima." << endl;
    } else {
        cout << "La pila aún tiene espacio disponible." << endl;
    }

    cout << "Elemento en la cima: " << miPila.peek() << endl;
    miPila.pop();
    cout << "Elemento en la cima después de pop: " << miPila.peek() << endl;
}

// EJ 66
void ej66() {
    char expresion[100];
    cout << "\nEjercicio 66." << endl;
    cout << "Expresion balanceada." << endl;
    leerCadenaNoVacia("Ingrese la expresion a evaluar: ", expresion, 100);

    if (expresionBalanc(expresion)) {
        cout << "La expresion esta balanceada." << endl;
    } else {
        cout << "La expresion no esta balanceada." << endl;
    }
}

// EJ 67
void ej67() {
    cout << "\nEjercicio 67." << endl;
    string infijo = leerStringNoVacio("Ingrese la expresion infija (ej. (A + B) * C): ");
    cout << "Expresion postfija: " << infijoAPostfijo(infijo) << endl;
}

// EJ 68
void ej68() {
    cout << "\nEjercicio 68." << endl;
    int cola[MAX_COLA_68];
    int frente = -1;
    int finalCola = -1;
    int opcion = 0;

    do {
        cout << "\n1. Encolar\n2. Desencolar\n3. Mostrar\n4. Salir\nOpcion: ";
        opcion = leerEnteroValidadoRango("", 1, 4);

        if (opcion == 1) {
            int dato = leerEnteroValidado("Ingrese el dato: ");
            encolar68(cola, frente, finalCola, dato);
        } else if (opcion == 2) {
            desencolar68(cola, frente, finalCola);
        } else if (opcion == 3) {
            mostrarCola68(cola, frente, finalCola);
        }
    } while (opcion != 4);
}

// EJ 69
void ej69() {
    cout << "\nEjercicio 69." << endl;
    int cap = leerEnteroValidadoRango("Ingrese la capacidad de la cola (1 - 50): ", 1, 50);
    ColaLester69 miCola(cap);
    int n = leerEnteroValidadoRango("Cuantos elementos desea intentar agregar? (1 - 55): ", 1, 55);
    for (int i = 0; i < n; i++) {
        cout << "Valor " << i + 1 << ": ";
        int val = leerEnteroValidado("");
        miCola.verificar(val);
    }

    if (miCola.estaLlena()) {
        cout << "La cola ha alcanzado su capacidad máxima." << endl;
    } else {
        cout << "La cola aún tiene espacio disponible." << endl;
    }
}

// EJ 70
void ej70() {
    mostrarMenuCola();
    limpiarEntrada();
}

// EJ 71
void ej71() {
    cout << "\nEjercicio 71." << endl;
    queue<int> miCola;
    cout << "Cola inicial vacia?: " << boolalpha << colaEstaVacia(miCola) << noboolalpha << endl;
    int n = leerEnteroValidadoRango("Cuantos elementos desea encolar para verificar? (0 - 50): ", 0, 50);
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        int val = leerEnteroValidado("");
        miCola.push(val);
    }
    cout << "Cola actual vacia?: " << boolalpha << colaEstaVacia(miCola) << noboolalpha << endl;
}

// EJ 72
void ej72() {
    cout << "\nEjercicio 72." << endl;
    int finalCola = leerEnteroValidadoRango("Ingrese el indice final actual de la cola (-1 a 4): ", -1, MAX_COLA_72 - 1);
    if (colaLlena72(finalCola, MAX_COLA_72) == 1) {
        cout << "La cola esta llena" << endl;
    } else {
        cout << "La cola tiene espacio disponible" << endl;
    }
}

// EJ 74
void ej74() {
    mostrarMenuCola();
    limpiarEntrada();
}

// EJ 75
void ej75() {
    cout << "\nEjercicio 75." << endl;
    int cola[MAX_COLA_75];
    int frente = -1;
    int finalCola = -1;
    int cantidad = 0;
    int opcion = 0;

    do {
        cout << "\n1. Encolar\n2. Desencolar\n3. Mostrar\n4. Salir\nOpcion: ";
        opcion = leerEnteroValidadoRango("", 1, 4);

        if (opcion == 1) {
            int dato = leerEnteroValidado("Ingrese el dato: ");
            encolarCircular75(cola, frente, finalCola, cantidad, dato);
        } else if (opcion == 2) {
            desencolarCircular75(cola, frente, finalCola, cantidad);
        } else if (opcion == 3) {
            mostrarColaCircular75(cola, frente, cantidad);
        }
    } while (opcion != 4);
}

// AUXILIARES DE LIMPIEZA DE MEMORIA DINAMICA (BLOQUE 6)
void liberarArbolBinario(NodoArbol*& nodo) {
    if (nodo == nullptr) {
        return;
    }
    liberarArbolBinario(nodo->izquierdo);
    liberarArbolBinario(nodo->derecho);
    delete nodo;
    nodo = nullptr;
}

void liberarABB(NodoABB*& nodo) {
    if (nodo == nullptr) {
        return;
    }
    liberarABB(nodo->izquierdo);
    liberarABB(nodo->derecho);
    delete nodo;
    nodo = nullptr;
}

// EJ 76
void ej76() {
    cout << "\nEjercicio 76 - Definicion de struct NodoArbol (Bloque 6)." << endl;
    cout << "Nota: Define la estructura base del nodo para arboles binarios;" << endl;
    cout << "no requiere entrada de usuario ni salida propia obligatoria." << endl;

    NodoArbol* raiz = new (nothrow) NodoArbol{10, nullptr, nullptr};
    NodoArbol* hijoIzq = new (nothrow) NodoArbol{5, nullptr, nullptr};
    NodoArbol* hijoDer = new (nothrow) NodoArbol{15, nullptr, nullptr};

    if (raiz == nullptr || hijoIzq == nullptr || hijoDer == nullptr) {
        delete raiz;
        delete hijoIzq;
        delete hijoDer;
        cout << "Error: No se pudo asignar memoria para los nodos de prueba." << endl;
        return;
    }

    raiz->izquierdo = hijoIzq;
    raiz->derecho = hijoDer;

    cout << "Prueba de creacion de nodos:" << endl;
    cout << "  Raiz: " << raiz->dato
         << " | Izquierdo: " << raiz->izquierdo->dato
         << " | Derecho: " << raiz->derecho->dato << endl;

    liberarArbolBinario(raiz);
}

// EJ 77
void ej77() {
    cout << "\nEjercicio 77 - Insertar nodo en arbol binario general (por niveles)." << endl;
    NodoArbol* raiz = nullptr;

    int cantidad = leerEnteroValidadoRango("Cuantos nodos desea insertar? (1 - 30): ", 1, 30);
    for (int i = 0; i < cantidad; i++) {
        cout << "Valor del nodo #" << (i + 1) << ": ";
        int valor = leerEnteroValidado("");
        if (!insertarNodoArbol(raiz, valor)) {
            cout << "Error: Memoria insuficiente al insertar " << valor << "." << endl;
            liberarArbolBinario(raiz);
            return;
        }
    }

    cout << "Comprobacion mediante recorrido preorden del arbol resultante:" << endl;
    recorrerPreorden(raiz);
    liberarArbolBinario(raiz);
}

// EJ 78
void ej78() {
    cout << "\nEjercicio 78 - Recorrido en Preorden (Raiz - Izquierda - Derecha)." << endl;
    NodoArbol* vacio = nullptr;
    cout << "1) Arbol vacio: ";
    recorrerPreorden(vacio);

    NodoArbol* raiz = nullptr;
    const int vals[] = {10, 5, 15, 2, 7, 20};
    for (int v : vals) {
        if (!insertarNodoArbol(raiz, v)) {
            liberarArbolBinario(raiz);
            return;
        }
    }
    cout << "2) Arbol construido [10, 5, 15, 2, 7, 20]:" << endl;
    recorrerPreorden(raiz);
    liberarArbolBinario(raiz);
}

// EJ 79
void ej79() {
    cout << "\nEjercicio 79 - Recorrido en Inorden (Izquierda - Raiz - Derecha)." << endl;
    NodoArbol* vacio = nullptr;
    cout << "1) Arbol vacio: ";
    recorrerInorden(vacio);

    NodoArbol* raiz = nullptr;
    const int vals[] = {10, 5, 15, 2, 7, 20};
    for (int v : vals) {
        if (!insertarNodoArbol(raiz, v)) {
            liberarArbolBinario(raiz);
            return;
        }
    }
    cout << "2) Arbol construido [10, 5, 15, 2, 7, 20]:" << endl;
    recorrerInorden(raiz);
    liberarArbolBinario(raiz);
}

// EJ 80
void ej80() {
    cout << "\nEjercicio 80 - Recorrido en Postorden (Izquierda - Derecha - Raiz)." << endl;
    NodoArbol* vacio = nullptr;
    cout << "1) Arbol vacio: ";
    recorrerPostorden(vacio);

    NodoArbol* raiz = nullptr;
    const int vals[] = {10, 5, 15, 2, 7, 20};
    for (int v : vals) {
        if (!insertarNodoArbol(raiz, v)) {
            liberarArbolBinario(raiz);
            return;
        }
    }
    cout << "2) Arbol construido [10, 5, 15, 2, 7, 20]:" << endl;
    recorrerPostorden(raiz);
    liberarArbolBinario(raiz);
}

// EJ 81
void ej81() {
    cout << "\nEjercicio 81 - Buscar valor en arbol binario general." << endl;
    NodoArbol* vacio = nullptr;
    cout << "1) Busqueda en arbol vacio (valor 10): "
         << (buscarEnArbolBinario(vacio, 10) ? "Encontrado" : "No encontrado") << endl;

    NodoArbol* raiz = nullptr;
    const int vals[] = {25, 8, 42, 19, 3, 99};
    for (int v : vals) {
        if (!insertarNodoArbol(raiz, v)) {
            liberarArbolBinario(raiz);
            return;
        }
    }

    cout << "2) Arbol cargado (sin orden ABB): [25, 8, 42, 19, 3, 99]" << endl;
    int buscado = leerEnteroValidado("Ingrese el valor entero a buscar: ");
    cout << "Resultado: " << (buscarEnArbolBinario(raiz, buscado) ? "Encontrado" : "No encontrado") << endl;
    liberarArbolBinario(raiz);
}

// EJ 82
void ej82() {
    cout << "\nEjercicio 82 - Contar total de nodos de un arbol binario." << endl;
    NodoArbol* vacio = nullptr;
    cout << "1) Total de nodos en arbol vacio: " << contarNodosArbol(vacio) << endl;

    NodoArbol* raiz = nullptr;
    const int vals[] = {12, 4, 18, 9, 21, 7, 30};
    for (int v : vals) {
        if (!insertarNodoArbol(raiz, v)) {
            liberarArbolBinario(raiz);
            return;
        }
    }
    cout << "2) Arbol cargado con 7 elementos [12, 4, 18, 9, 21, 7, 30]:" << endl;
    cout << "   Total de nodos contados recursivamente: " << contarNodosArbol(raiz) << endl;
    liberarArbolBinario(raiz);
}

// EJ 83
void ej83() {
    cout << "\nEjercicio 83 - Implementar ABB con insercion ordenada." << endl;
    cout << "Politica de duplicados: se rechazan valores repetidos para preservar claves unicas." << endl;
    NodoABB* raiz = nullptr;

    int cantidad = leerEnteroValidadoRango("Cuantos valores desea insertar en el ABB? (1 - 30): ", 1, 30);
    for (int i = 0; i < cantidad; i++) {
        cout << "Valor #" << (i + 1) << ": ";
        int val = leerEnteroValidado("");
        if (insertarABB(raiz, val)) {
            cout << "  -> " << val << " insertado correctamente en el ABB." << endl;
        } else {
            cout << "  -> " << val << " rechazado (valor duplicado en el ABB)." << endl;
        }
    }

    recorrerInordenABB(raiz);
    liberarABB(raiz);
}

// EJ 84
void ej84() {
    cout << "\nEjercicio 84 - Funcion de insercion en ABB respetando orden." << endl;
    NodoABB* raiz = nullptr;
    const int iniciales[] = {50, 30, 70, 20, 40, 60, 80};
    for (int v : iniciales) {
        insertarNodoABBOrdenado(raiz, v);
    }

    cout << "ABB inicial: ";
    recorrerInordenABB(raiz);

    int nuevoValor = leerEnteroValidado("Ingrese un valor entero a insertar en el ABB: ");
    if (insertarNodoABBOrdenado(raiz, nuevoValor)) {
        cout << "Insercion exitosa del valor " << nuevoValor << "." << endl;
    } else {
        cout << "El valor " << nuevoValor << " ya existia en el ABB (duplicado rechazado)." << endl;
    }

    cout << "ABB actualizado: ";
    recorrerInordenABB(raiz);
    liberarABB(raiz);
}

// EJ 85
void ej85() {
    cout << "\nEjercicio 85 - Busqueda eficiente en ABB aprovechando orden." << endl;
    NodoABB* vacio = nullptr;
    cout << "1) Busqueda en ABB vacio (valor 50): "
         << (buscarEnABB(vacio, 50) ? "Encontrado" : "No encontrado") << endl;

    NodoABB* raiz = nullptr;
    const int valores[] = {50, 30, 70, 20, 40, 60, 80};
    for (int v : valores) {
        insertarABB(raiz, v);
    }

    cout << "2) ABB cargado: ";
    recorrerInordenABB(raiz);

    int buscado = leerEnteroValidado("Ingrese el valor entero a buscar en el ABB: ");
    cout << "Resultado: " << (buscarEnABB(raiz, buscado) ? "Encontrado" : "No encontrado") << endl;
    liberarABB(raiz);
}

// EJ 86
void ej86() {
    cout << "\nEjercicio 86 - Eliminar nodo de ABB manteniendo propiedad de orden." << endl;
    NodoABB* vacio = nullptr;
    cout << "1) Intento de eliminar en ABB vacio: "
         << (eliminarNodoABB(vacio, 10) ? "Eliminado" : "No eliminado (arbol vacio)") << endl;

    NodoABB* raiz = nullptr;
    // Arbol con hoja (20), un hijo (60 -> 65), dos hijos (30 y 50)
    const int valores[] = {50, 30, 70, 20, 40, 60, 80, 65};
    for (int v : valores) {
        insertarABB(raiz, v);
    }

    cout << "2) ABB inicial: ";
    recorrerInordenABB(raiz);

    int eliminarVal = leerEnteroValidado("Ingrese el valor entero a eliminar del ABB: ");
    if (eliminarNodoABB(raiz, eliminarVal)) {
        cout << "Nodo " << eliminarVal << " eliminado y enlaces reorganizados correctamente." << endl;
    } else {
        cout << "El valor " << eliminarVal << " no se encuentra en el ABB." << endl;
    }

    cout << "ABB resultante: ";
    recorrerInordenABB(raiz);
    liberarABB(raiz);
}

// EJ 87
void ej87() {
    cout << "\nEjercicio 87 - Media aritmetica de un conjunto numerico." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }
    double media = calcularMediaAritmetica(datos, n);
    cout << "Media aritmetica: " << media << endl;
}

// EJ 88
void ej88() {
    cout << "\nEjercicio 88 - Ordenar conjunto y calcular mediana." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }
    double mediana = calcularMediana(datos, n);
    cout << "Conjunto ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
    cout << "Mediana: " << mediana << endl;
}

// EJ 89
void ej89() {
    cout << "\nEjercicio 89 - Identificar moda (valor mas frecuente) en conjunto numerico." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }

    ResultadoModa res = calcularModaNumerica(datos, n);
    if (!res.conjuntoValido) {
        cout << "Conjunto vacio o invalido." << endl;
    } else if (res.tieneModaUnica) {
        cout << "Moda unica: " << res.valorModa
             << " (frecuencia: " << res.frecuenciaMaxima << ")" << endl;
    } else if (res.todosIguales) {
        cout << "No existe moda unica: todos los valores aparecen con la misma frecuencia ("
             << res.frecuenciaMaxima << ")." << endl;
    } else {
        cout << "No existe moda unica: hay empate entre " << res.cantidadEmpatados
             << " valores con frecuencia maxima de " << res.frecuenciaMaxima << "." << endl;
    }
}

// EJ 90
void ej90() {
    cout << "\nEjercicio 90 - Desviacion estandar poblacional." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }
    double desv = calcularDesviacionEstandar(datos, n);
    cout << "Desviacion estandar poblacional: " << desv << endl;
}

// EJ 91
void ej91() {
    cout << "\nEjercicio 91 - Covarianza poblacional entre dos conjuntos." << endl;
    int nx = leerEnteroValidadoRango("Cantidad de elementos del conjunto X (1 - 100): ", 1, 100);
    int ny = leerEnteroValidadoRango("Cantidad de elementos del conjunto Y (1 - 100): ", 1, 100);

    if (nx != ny) {
        cout << "Aviso: Tamanos incompatibles (" << nx << " vs " << ny
             << "). Ambos conjuntos deben tener igual tamano." << endl;
        return;
    }

    double x[100], y[100];
    for (int i = 0; i < nx; i++) {
        cout << "X[" << (i + 1) << "]: ";
        x[i] = leerDoubleValidado("");
    }
    for (int i = 0; i < ny; i++) {
        cout << "Y[" << (i + 1) << "]: ";
        y[i] = leerDoubleValidado("");
    }

    double cov = 0.0;
    if (calcularCovarianzaPoblacional(x, nx, y, ny, cov)) {
        cout << "Covarianza poblacional: " << cov << endl;
    } else {
        cout << "No se pudo calcular la covarianza por tamanos incompatibles o vacios." << endl;
    }
}

// EJ 92
void ej92() {
    cout << "\nEjercicio 92 - Coeficiente de correlacion de Pearson (r)." << endl;
    int nx = leerEnteroValidadoRango("Cantidad de elementos del conjunto X (1 - 100): ", 1, 100);
    int ny = leerEnteroValidadoRango("Cantidad de elementos del conjunto Y (1 - 100): ", 1, 100);

    if (nx != ny) {
        cout << "Aviso: Tamanos incompatibles (" << nx << " vs " << ny << ")." << endl;
        return;
    }

    double x[100], y[100];
    for (int i = 0; i < nx; i++) {
        cout << "X[" << (i + 1) << "]: ";
        x[i] = leerDoubleValidado("");
    }
    for (int i = 0; i < ny; i++) {
        cout << "Y[" << (i + 1) << "]: ";
        y[i] = leerDoubleValidado("");
    }

    double r = 0.0;
    if (calcularCoeficientePearson(x, nx, y, ny, r)) {
        cout << "Coeficiente de correlacion de Pearson (r): " << r << endl;
    } else {
        cout << "No calculable: uno o ambos conjuntos tienen desviacion estandar igual a cero." << endl;
    }
}

// EJ 93
void ej93() {
    cout << "\nEjercicio 93 - Encontrar maximo y minimo de conjunto numerico." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }

    double maximo = 0.0, minimo = 0.0;
    if (encontrarMaximoMinimo(datos, n, maximo, minimo)) {
        cout << "Valor maximo: " << maximo << endl;
        cout << "Valor minimo: " << minimo << endl;
    } else {
        cout << "Conjunto vacio." << endl;
    }
}

// EJ 94
void ej94() {
    cout << "\nEjercicio 94 - Calcular cuartiles Q1, Q2 y Q3." << endl;
    cout << "Metodo: ordenamiento ascendente y mitades exclusivas (excluye Q2 si n es impar; requiere n >= 4)." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }

    double q1 = 0.0, q2 = 0.0, q3 = 0.0;
    if (calcularCuartiles(datos, n, q1, q2, q3)) {
        cout << "Conjunto ordenado: ";
        for (int i = 0; i < n; i++) {
            cout << datos[i] << " ";
        }
        cout << endl;
        cout << "Q1 (Primer cuartil) : " << q1 << endl;
        cout << "Q2 (Segundo cuartil): " << q2 << endl;
        cout << "Q3 (Tercer cuartil) : " << q3 << endl;
    } else {
        cout << "Tamano insuficiente: se requieren al menos 4 elementos para calcular Q1, Q2 y Q3." << endl;
    }
}

// EJ 95
void ej95() {
    cout << "\nEjercicio 95 - Calcular Rango Intercuartilico (RIC = Q3 - Q1)." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de elementos (1 - 100): ", 1, 100);
    double datos[100];
    for (int i = 0; i < n; i++) {
        cout << "Dato [" << (i + 1) << "]: ";
        datos[i] = leerDoubleValidado("");
    }

    double ric = 0.0;
    if (calcularRIC(datos, n, ric)) {
        cout << "Rango intercuartilico (RIC = Q3 - Q1): " << ric << endl;
    } else {
        cout << "Conjunto vacio o tamano insuficiente (se requieren al menos 4 elementos)." << endl;
    }
}

// EJ 96
void ej96() {
    cout << "\nEjercicio 96 - Contar frecuencia de cada caracter de una cadena." << endl;
    cout << "Criterio: sensible a mayusculas/minusculas; contabiliza espacios; omite caracteres ausentes." << endl;
    string cadena = leerStringNoVacio("Ingrese una cadena de texto: ");

    int frecuencias[256] = {0};
    contarFrecuenciaCaracteres(cadena, frecuencias);

    bool reportado[256] = {false};
    cout << "Frecuencia de caracteres presentes:" << endl;
    for (size_t i = 0; i < cadena.size(); i++) {
        unsigned char idx = static_cast<unsigned char>(cadena[i]);
        if (!reportado[idx] && frecuencias[idx] > 0) {
            reportado[idx] = true;
            if (cadena[i] == ' ') {
                cout << "  '[espacio]' -> " << frecuencias[idx] << endl;
            } else {
                cout << "  '" << cadena[i] << "' -> " << frecuencias[idx] << endl;
            }
        }
    }
}

// EJ 97
void ej97() {
    cout << "\nEjercicio 97 - Validacion basica de correo electronico." << endl;
    cout << "Nota: valida estructura basica (una @, parte local, dominio con punto y sin espacios; no RFC completo)." << endl;
    string correo = leerStringNoVacio("Ingrese el correo electronico a validar: ");

    if (validarCorreoBasico(correo)) {
        cout << "Resultado: Correo VALIDO (cumple estructura basica)." << endl;
    } else {
        cout << "Resultado: Correo INVALIDO." << endl;
    }
}

// EJ 98
void ej98() {
    cout << "\nEjercicio 98 - Validar telefono nacional (8 digitos: 12345678 o 1234-5678)." << endl;
    string telefono = leerStringNoVacio("Ingrese el numero de telefono: ");

    if (validarTelefonoNacional(telefono)) {
        cout << "Resultado: Telefono VALIDO." << endl;
    } else {
        cout << "Resultado: Telefono INVALIDO (use 8 digitos: 12345678 o 1234-5678)." << endl;
    }
}

// EJ 99
void ej99() {
    cout << "\nEjercicio 99 - Validar fecha (dia, mes y anio con regla de anio bisiesto)." << endl;
    int dia = leerEnteroValidado("Ingrese el dia: ");
    int mes = leerEnteroValidado("Ingrese el mes: ");
    int anio = leerEnteroValidado("Ingrese el anio: ");

    if (validarFecha(dia, mes, anio)) {
        cout << "Resultado: La fecha " << dia << "/" << mes << "/" << anio << " es VALIDA." << endl;
    } else {
        cout << "Resultado: La fecha " << dia << "/" << mes << "/" << anio << " es INVALIDA." << endl;
    }
}

// EJ 100
void ej100() {
    cout << "\nEjercicio 100 - Simular n lanzamientos de dado y frecuencias (1 - 6)." << endl;
    int n = leerEnteroValidadoRango("Ingrese la cantidad de lanzamientos n (1 - 1000000): ", 1, 1000000);

    int frecuencias[6] = {0};
    if (!simularLanzamientosDado(n, frecuencias)) {
        cout << "Cantidad invalida de lanzamientos." << endl;
        return;
    }

    int sumaTotal = 0;
    cout << "Frecuencias obtenidas en " << n << " lanzamientos:" << endl;
    for (int cara = 0; cara < 6; cara++) {
        cout << "  Cara " << (cara + 1) << ": " << frecuencias[cara] << endl;
        sumaTotal += frecuencias[cara];
    }
    cout << "Suma verificada de frecuencias: " << sumaTotal << " (igual a n = " << n << ")" << endl;
}

//VALIDACIONES  DE LAS ESTADISTICAS
int obtenerBloqueEjercicio(int numEjercicio) {
    if (numEjercicio <= 15) return 1;
    if (numEjercicio <= 30) return 2;
    if (numEjercicio <= 45) return 3;
    if (numEjercicio <= 60) return 4;
    if (numEjercicio <= 75) return 5;
    if (numEjercicio <= 90) return 6;
    return 7;
}

void inicializarEstadisticas(EstadisticasPrograma& stats) {
    stats.totalEjecuciones = 0;
    stats.totalRepeticiones = 0;
    stats.opcionesInvalidas = 0;
    for (int b = 0; b < TOTAL_BLOQUES; b++) {
        stats.porBloque[b] = 0;
    }
    for (int i = 0; i <= MAX_EJERCICIOS; i++) {
        stats.porEjercicio[i] = 0;
    }
}

void registrarEjecucion(EstadisticasPrograma& stats, int numEjercicio) {
    stats.totalEjecuciones++;
    if (numEjercicio >= 1 && numEjercicio <= MAX_EJERCICIOS) {
        stats.porEjercicio[numEjercicio]++;
        int indiceBloque = obtenerBloqueEjercicio(numEjercicio) - 1;
        stats.porBloque[indiceBloque]++;
    }
}

void registrarRepeticion(EstadisticasPrograma& stats) {
    stats.totalRepeticiones++;
}

void registrarOpcionInvalida(EstadisticasPrograma& stats) {
    stats.opcionesInvalidas++;
}

int obtenerEjercicioMasEjecutado(const EstadisticasPrograma& stats) {
    int mejorEjercicio = 0;
    int maxConteo = 0;
    for (int i = 1; i <= MAX_EJERCICIOS; i++) {
        if (stats.porEjercicio[i] > maxConteo) {
            maxConteo = stats.porEjercicio[i];
            mejorEjercicio = i;
        }
    }
    return mejorEjercicio;
}

void mostrarEstadisticasPrograma(const EstadisticasPrograma& stats) {
    cout << " ESTADISTICAS PROYECTO GRUPO 2 - ESTRUCTURA DE DATOS" << endl;
    cout << "Total de ejecuciones    : " << stats.totalEjecuciones << endl;
    cout << "Total de repeticiones   : " << stats.totalRepeticiones << endl;
    cout << "Ingresos inválidos: " << stats.opcionesInvalidas << endl;

    int masEjecutado = obtenerEjercicioMasEjecutado(stats);
    if (masEjecutado > 0) {
        cout << "Ejercicio mas ejecutado : #" << masEjecutado
             << " (" << stats.porEjercicio[masEjecutado] << " veces)" << endl;
    } else {
        cout << "Ejercicio mas ejecutado : Ninguno aun" << endl;
    }

    cout << "\nBloque:" << endl;
    for (int b = 0; b < TOTAL_BLOQUES; b++) {
        cout << "  Bloque " << (b + 1) << ": "
             << stats.porBloque[b] << " ejecucion(es)" << endl;
    }
}

int buscarIndiceEjercicio(const ListaEjercicios& lista, int numEjercicio) {
    for (int i = 0; i < lista.total; i++) {
        if (lista.items[i].num == numEjercicio) {
            return i;
        }
    }
    return -1;
}

//MENU PARA EL PROYECTO
int preguntarAccionPostEjercicio() {
    cout << "El ejercicio ha finalizado. Que desea hacer?" << endl;
    cout << "  1. Volver a repetir este ejercicio" << endl;
    cout << "  2. Volver al menu principal" << endl;
    cout << "  0. Salir del programa" << endl;
    return leerEnteroEnRango(0, 2);
}

bool ejecutarConRepeticion(ContextoSesion& sesion, int numEjercicio) {
    int indice = buscarIndiceEjercicio(sesion.lista, numEjercicio);
    if (indice == -1) {
        cout << "\nEl ejercicio #" << numEjercicio
             << " no existe en el proyecto. Intente de nuevo." << endl;
        registrarOpcionInvalida(sesion.stats);
        return true;
    }

    bool esRepeticion = false;
    int decision = 1;

    do {
        if (esRepeticion) {
            registrarRepeticion(sesion.stats);
        }
        registrarEjecucion(sesion.stats, numEjercicio);
        sesion.lista.items[indice].ejecutar();

        decision = preguntarAccionPostEjercicio();
        esRepeticion = true;
    } while (decision == 1);

    return (decision != 0);
}

//PRINCIPAL
void mostrarMenuPrincipal() {
    cout << "   PROYECTO GRUPO N.2 - ESTRUCTURA DE DATOS" << endl;
    cout << "  1. Ejecutar ejercicio (1-100)" << endl;
    cout << "  2. Estadisticas de ejecucion" << endl;
    cout << "  0. Salir del programa" << endl;
}

bool procesarOpcionMenu(ContextoSesion& sesion, int opcion) {
    switch (opcion) {
        case 1: {
            int numEjercicio = leerEnteroEnRango(1, MAX_EJERCICIOS);
            return ejecutarConRepeticion(sesion, numEjercicio);
        }
        case 2:
            mostrarEstadisticasPrograma(sesion.stats);
            return true;
        case 0:
            return false;
    }
    return true;
}

int main() {
//LISTA DE EJERCICIOS PARA PODER EJECUTAR
    const Ejercicio ejercicios[] = {
        {1, ej01},
        {2, ej02},
        {3, ej03},
        {4, ej04},
        {5, ej05},
        {6, ej06},
        {7, ej07},
        {8, ej08},
        {9, ej09},
        {10, ej10},
        {11, ej11},
        {12, ej12},
        {13, ej13},
        {14, ej14},
        {15, ej15},
        {16, ej16},
        {17, ej17},
        {18, ej18},
        {19, ej19},
        {20, ej20},
        {21, ej21},
        {22, ej22},
        {23, ej23},
        {24, ej24},
        {25, ej25},
        {26, ej26},
        {27, ej27},
        {28, ej28},
        {29, ej29},
        {30, ej30},
        {31, ej31},
        {32, ej32},
        {33, ej33},
        {34, ej34},
        {35, ej35},
        {36, ej36},
        {37, ej37},
        {38, ej38},
        {39, ej39},
        {40, ej40},
        {41, ej41},
        {42, ej42},
        {43, ej43},
        {44, ej44},
        {45, ej45},
        {46, ej46},
        {47, ej47},
        {48, ej48},
        {49, ej49},
        {50, ej50},
        {51, ej51},
        {52, ej52},
        {53, ej53},
        {54, ej54},
        {55, ej55},
        {56, ej56},
        {57, ej57},
        {58, ej58},
        {59, ej59},
        {60, ej60},
        {61, ej61},
        {62, ej62},
        {63, ej63},
        {64, ej64},
        {65, ej65},
        {66, ej66},
        {67, ej67},
        {68, ej68},
        {69, ej69},
        {70, ej70},
        {71, ej71},
        {72, ej72},
        {74, ej74},
        {75, ej75},
        {76, ej76},
        {77, ej77},
        {78, ej78},
        {79, ej79},
        {80, ej80},
        {81, ej81},
        {82, ej82},
        {83, ej83},
        {84, ej84},
        {85, ej85},
        {86, ej86},
        {87, ej87},
        {88, ej88},
        {89, ej89},
        {90, ej90},
        {91, ej91},
        {92, ej92},
        {93, ej93},
        {94, ej94},
        {95, ej95},
        {96, ej96},
        {97, ej97},
        {98, ej98},
        {99, ej99},
        {100, ej100}
    };
    const int total = sizeof(ejercicios) / sizeof(ejercicios[0]);

    ContextoSesion sesion;
    sesion.lista = {ejercicios, total};
    inicializarEstadisticas(sesion.stats);

    cout << "Bienvenido al Proyecto del Grupo N.2 - Estructura de Datos." << endl;

    bool continuar = true;
    while (continuar) {
        mostrarMenuPrincipal();
        int opcion = leerEnteroEnRango(0, 2);
        continuar = procesarOpcionMenu(sesion, opcion);
    }

    mostrarEstadisticasPrograma(sesion.stats);
    cout << "Programa finalizado. Espero que hayas disfrutado el proyecto :)." << endl;
    return 0;
}
