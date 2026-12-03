#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <stack>
#include <queue>
#include <cctype>
#include <random>
#include <chrono>
using namespace std;

// LESTER RODAS - EJ 01
double sumarDosNumeros(double numero, double numero2) {
    return numero + numero2;
}

// LESTER RODAS - EJ 02
double restarDosNumeros(double numero, double numero2) {
    return numero2 - numero;
}

// ALLAN VALLADARES - EJ 03
double multiplicarDosNumeros(double num1, double num2) {
    return num1 * num2;
}

// FREDY ORELLANA - EJ 04
double dividirDosNumeros(double num1, double num2) {
    if (num2 == 0) {
        return 0;
    }
    return num1 / num2;
}

// FREDY ORELLANA - EJ 05
double calcularAreaTriangulo(double base, double altura) {
    return (base * altura) / 2.0;
}

// DERECK AMADOR - EJ 06
const double Pi = 3.1416;

bool radioValido(double rdio) {
    return rdio >= 0.0;
}

double perimetroFunc(double rdio) {
    if (!radioValido(rdio)) {
        return -1.0;
    }
    return 2.0 * Pi * rdio;
}

// LESTER RODAS - EJ 07
void convertirCelsiusAFahrenheit(double &celsius, double &fahrenheit) {
    fahrenheit = (celsius * 1.8) + 32;
}

// FREDY ORELLANA - EJ 08
double convertirDolaresALempiras(double dolares) {
    const double Cambio = 25.00; 
    return dolares * Cambio;
}

// DERECK AMADOR - EJ 09
bool esNoNegativo(int numero) {
    return numero >= 0;
}

unsigned long long multiplicarAcumulado(unsigned long long acumulado, int factor) {
    return acumulado * static_cast<unsigned long long>(factor);
}

unsigned long long factorialFunc(int num_fact, unsigned long long resultado) {
    if (!esNoNegativo(num_fact)) {
        return 0;
    }
    for (int i = 1; i <= num_fact; i++) {
        resultado = multiplicarAcumulado(resultado, i);
    }
    return resultado;
}

// LESTER RODAS - EJ 10
void sumadeprimeros(int &num, int suma=0) 
{
    for (int i=1;i<=num; i++) 
    {
      suma += i;
      cout << "Sumando " << i << " = " << suma << endl;
    }
    num = suma;
}

// FREDY ORELLANA - EJ 11
double promedioTresNumeros(double num1, double num2, double num3) {
    return (num1 + num2 + num3) / 3;
}

// ALLAN VALLADARES - EJ 12
double mayorDeTresNumeros(double a, double b, double c) {
    double mayor = a;
    if (b > mayor) mayor = b;
    if (c > mayor) mayor = c;
    return mayor;
}

// LESTER RODAS - EJ 13
void menorDeTres(int &num1, int &num2, int &num3, int &menor) {
    menor = num1; 
    if (num2 < menor) {
        menor = num2;
    }
    if (num3 < menor) {
        menor = num3;
    }
}

// ALLAN VALLADARES - EJ 14
string parOImpar(int numero) {
    if (numero % 2 == 0) {
        return "Par";
    }
    return "Impar";
}

// ALLAN VALLADARES - EJ 15
string clasificarNumero(double numero) {
    if (numero > 0) return "Positivo";
    if (numero < 0) return "Negativo";
    return "Cero";
}

// FREDY ORELLANA - EJ 16
double sumarElementosArreglo(const double arreglo[], int t) {
    double suma = 0;
    for (int i = 0; i < t; i++) {
        suma += arreglo[i];
    }
    return suma;
}

// ALLAN VALLADARES - EJ 17
double promedioArreglo(const double arr[], int n) {
    if (n <= 0) return 0.0;
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        suma += arr[i];
    }
    return suma / n;
}

// DERECK AMADOR - EJ 18
int obtenerMayor(int actual, int candidato) {
    return (candidato > actual) ? candidato : actual;
}

int arrMaxFunc(const int ArrMaxVal[], int tam) {
    if (tam <= 0) {
        return 0;
    }
    int maxVal = ArrMaxVal[0];
    for (int i = 1; i < tam; i++) {
        maxVal = obtenerMayor(maxVal, ArrMaxVal[i]);
    }
    return maxVal;
}

// DERECK AMADOR - EJ 19
int obtenerMenor(int actual, int candidato) {
    return (candidato < actual) ? candidato : actual;
}

int arrMinFunc(const int ArrMinVal[], int tam) {
    if (tam <= 0) {
        return 0;
    }
    int minVal = ArrMinVal[0];
    for (int i = 1; i < tam; i++) {
        minVal = obtenerMenor(minVal, ArrMinVal[i]);
    }
    return minVal;
}

// LESTER RODAS - EJ 20
void invertirArreglo(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}

// DERECK AMADOR - EJ 21 Y 22
struct ArregloEnteros {
    const int* datos;
    int tam;
};

bool esCoincidencia(int valorActual, int buscado) {
    return valorActual == buscado;
}

int buscarElem(const ArregloEnteros& arreglo, int buscado) {
    for (int i = 0; i < arreglo.tam; i++) {
        if (esCoincidencia(arreglo.datos[i], buscado)) {
            return i;
        }
    }
    return -1;
}

int aporteSiCoincide(int valorActual, int buscado) {
    return esCoincidencia(valorActual, buscado) ? 1 : 0;
}

int contarElem(const ArregloEnteros& arreglo, int buscado) {
    int contador = 0;
    for (int i = 0; i < arreglo.tam; i++) {
        contador += aporteSiCoincide(arreglo.datos[i], buscado);
    }
    return contador;
}

// ALLAN VALLADARES - EJ 23
vector<vector<double>> sumarMatrices(const vector<vector<double>>& A, const vector<vector<double>>& B) {
    int filas = A.size();
    int cols = filas > 0 ? A[0].size() : 0;
    vector<vector<double>> resultado(filas, vector<double>(cols, 0.0));

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < cols; j++) {
            resultado[i][j] = A[i][j] + B[i][j];
        }
    }
    return resultado;
}

// FREDY ORELLANA - EJ 24
const int MAX_MATRIZ_10 = 10;

void multiplicarMatrices(const int A[][MAX_MATRIZ_10], const int B[][MAX_MATRIZ_10], int C[][MAX_MATRIZ_10], int fA, int cA, int cB) {
    // Inicializar matriz resultado y calcular producto punto
    for (int i = 0; i < fA; i++) {
        for (int j = 0; j < cB; j++) {
            C[i][j] = 0;
            for (int k = 0; k < cA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// LESTER RODAS - EJ 25
void transponerMatriz(const int matriz[][MAX_MATRIZ_10], int transpuesta[][MAX_MATRIZ_10], int filas, int columnas) {
    for (int i = 0; i < filas; i++) 
    {
        for (int j = 0; j < columnas; j++) 
        {
            transpuesta[j][i] = matriz[i][j]; 
        }
    }
}

// FREDY ORELLANA - EJ 26
const int FILAS_3 = 3;
const int COLUMNAS_4 = 4;

void mostrarMatriz26(int matriz[][COLUMNAS_4], int filas) {
    cout << "Matriz ingresada:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS_4; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}

int sumarFila(int matriz[][COLUMNAS_4], int filaobjetivo) {
    int suma = 0;
    for (int j = 0; j < COLUMNAS_4; j++) {
        suma += matriz[filaobjetivo][j];
    }
    return suma;
}

// DERECK AMADOR - EJ 27 Y 29
const int max_col = 5;

struct MatrizEnteros {
    const int (*datos)[max_col];
    int filas;
};

struct MatrizConsulta {
    const int (*datos)[max_col];
    int filas;
    int columnas;
};

struct CeldaColumna {
    const MatrizConsulta* matriz;
    int indiceColumna;
};

bool columnaValida(int columna) {
    return columna >= 0 && columna < max_col;
}

int sumarColumna(const MatrizEnteros& matriz, int columna) {
    if (!columnaValida(columna) || matriz.filas <= 0) {
        return 0;
    }
    int suma = 0;
    for (int i = 0; i < matriz.filas; i++) {
        suma += matriz.datos[i][columna];
    }
    return suma;
}

int obtenerMinimoColumna(const CeldaColumna& celda) {
    int col = celda.indiceColumna;
    int valMinimo = celda.matriz->datos[0][col];
    for (int i = 1; i < celda.matriz->filas; i++) {
        valMinimo = obtenerMenor(valMinimo, celda.matriz->datos[i][col]);
    }
    return valMinimo;
}

void minimoValColumna(const MatrizConsulta& consulta, int minColumna[]) {
    if (consulta.filas <= 0 || consulta.columnas <= 0 || consulta.columnas > max_col) {
        return;
    }
    for (int j = 0; j < consulta.columnas; j++) {
        CeldaColumna celda = {&consulta, j};
        minColumna[j] = obtenerMinimoColumna(celda);
    }
}

// LESTER RODAS - EJ 28
void mayorPorFila(int matriz[][MAX_MATRIZ_10], int &filas, int &columnas) {
    for (int i = 0; i < filas; i++) {
        int mayor = matriz[i][0];
        for (int j = 1; j < columnas; j++) {
            if (matriz[i][j] > mayor) {
                mayor = matriz[i][j];
            }
        }
        cout << "Fila " << i << ": " << mayor << endl;
    }
}

// FREDY ORELLANA - EJ 30
void mostrarMatriz30(int matriz[][COLUMNAS_4], int filas) {
    cout << "Matriz:" << endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < COLUMNAS_4; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}

void ordenarFila(int matriz[][COLUMNAS_4], int filaObj, int orden) {
    for (int i = 0; i < COLUMNAS_4 - 1; i++) {
        for (int j = 0; j < COLUMNAS_4 - 1 - i; j++) {
            int intercambiar = 0;

            if (orden == 1 && matriz[filaObj][j] > matriz[filaObj][j + 1]) {
                intercambiar = 1;
            } else if (orden == 2 && matriz[filaObj][j] < matriz[filaObj][j + 1]) {
                intercambiar = 1;
            }

            if (intercambiar == 1) {
                int temp = matriz[filaObj][j];
                matriz[filaObj][j] = matriz[filaObj][j + 1];
                matriz[filaObj][j + 1] = temp;
            }
        }
    }
}

// ALLAN VALLADARES - EJ 31
void ordenarBurbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// LESTER RODAS - EJ 32
void ordenarDescendenteBurbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// ALLAN VALLADARES - EJ 33
void ordenarSeleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int indiceMin = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[indiceMin]) {
                indiceMin = j;
            }
        }
        if (indiceMin != i) {
            int temp = arr[i];
            arr[i] = arr[indiceMin];
            arr[indiceMin] = temp;
        }
    }
}

// DERECK AMADOR - EJ 34
struct SubArreglo {
    const int* datos;
    int inicio;
    int tam;
};

void intercambiarEnteros(int& a, int& b) {
    int temporal = a;
    a = b;
    b = temporal;
}

int buscarIndiceMayor(const SubArreglo& sub) {
    int posMayor = sub.inicio;
    for (int j = sub.inicio + 1; j < sub.tam; j++) {
        if (sub.datos[j] > sub.datos[posMayor]) {
            posMayor = j;
        }
    }
    return posMayor;
}

void ordenarDesc(int arreglo[], int tam) {
    for (int i = 0; i < tam; i++) {
        SubArreglo sub = {arreglo, i, tam};
        int posMayor = buscarIndiceMayor(sub);
        if (posMayor != i) {
            intercambiarEnteros(arreglo[i], arreglo[posMayor]);
        }
    }
}

// ALLAN VALLADARES - EJ 35
void ordenarInsercion(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int clave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = clave;
    }
}

// LESTER RODAS - EJ 36
void ordenarDescendenteInsercion(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// ALLAN VALLADARES - EJ 37
int busquedaBinaria(const int arr[], int n, int objetivo) {
    int izquierda = 0;
    int derecha = n - 1;

    while (izquierda <= derecha) {
        int medio = izquierda + (derecha - izquierda) / 2;
        if (arr[medio] == objetivo) return medio;
        if (arr[medio] < objetivo) {
            izquierda = medio + 1;
        } else {
            derecha = medio - 1;
        }
    }
    return -1;
}

// FREDY ORELLANA - EJ 38
const int MAX_CADENA_38 = 100;

void concatenarCadenas(const char cad1[], const char cad2[], char resultado[]) {
    int i = 0;
    int j = 0;

    while (cad1[i] != '\0' && i < MAX_CADENA_38 - 1) {
        resultado[i] = cad1[i];
        i++;
    }

    while (cad2[j] != '\0' && i < MAX_CADENA_38 - 1) {
        resultado[i] = cad2[j];
        i++;
        j++;
    }

    resultado[i] = '\0';
}

// DERECK AMADOR - EJ 39, 42 Y 45
bool caracteresIguales(char c1, char c2) {
    return c1 == c2;
}

int calcularLongitud(const char cadena[]) {
    int longitud = 0;
    while (cadena[longitud] != '\0') {
        longitud++;
    }
    return longitud;
}

bool compararCadenas(const char carac1[], const char carac2[]) {
    int i = 0;
    while (carac1[i] != '\0' && carac2[i] != '\0') {
        if (!caracteresIguales(carac1[i], carac2[i])) {
            return false;
        }
        i++;
    }
    return caracteresIguales(carac1[i], carac2[i]);
}

void invertirCadena(const char cadenaOriginal[], char cadenaInvertida[]) {
    int longitud = calcularLongitud(cadenaOriginal);
    for (int i = 0; i < longitud; i++) {
        cadenaInvertida[i] = cadenaOriginal[longitud - 1 - i];
    }
    cadenaInvertida[longitud] = '\0';
}

bool verificarPalindromo(const char cadena[]) {
    int inicio = 0;
    int final = calcularLongitud(cadena) - 1;

    while (inicio < final) {
        if (!caracteresIguales(cadena[inicio], cadena[final])) {
            return false;
        }
        inicio++;
        final--;
    }
    return true;
}

// LESTER RODAS - EJ 40
void contarVocales(const string &cadena, int &contador) {
    contador = 0; 
    for (char c : cadena) {
        c = tolower(c); 
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++; 
        }
    }
}

// FREDY ORELLANA - EJ 41
const int MAX_CADENA_41 = 150;

int esVocal(char c) {
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
        return 1;
    }
    return 0;
}

int esLetra(char c) {
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        return 1;
    }
    return 0;
}

int contarConsonantes(const char cad[]) {
    int contador = 0;
    int i = 0;

    while (cad[i] != '\0') {
        if (esLetra(cad[i]) == 1 && esVocal(cad[i]) == 0) {
            contador++;
        }
        i++;
    }

    return contador;
}

// ALLAN VALLADARES - EJ 43
string eliminarEspacios(const string& texto) {
    string resultado = "";
    for (char c : texto) {
        if (c != ' ') {
            resultado += c;
        }
    }
    return resultado;
}

// LESTER RODAS - EJ 44
void reemplazarSubcadena(string &cadena, const string &subcadena, const string &nuevaSubcadena) {
    if (subcadena.empty()) {
        return;
    }
    size_t pos = 0;
    while ((pos = cadena.find(subcadena, pos)) != string::npos) {
        cadena.replace(pos, subcadena.length(), nuevaSubcadena);
        pos += nuevaSubcadena.length(); 
    }
}

// FREDY ORELLANA - EJ 46
const int max_texto = 80;

struct Estudiante {
    char nombre[max_texto];
    char carnet[max_texto];
    char carrera[max_texto];
    double promedio;
};

void mostrarEstudiante(const Estudiante & est) {
    cout << "--- Datos del estudiante ---" << endl;
    cout << "Nombre:   " << est.nombre << endl;
    cout << "Carnet:   " << est.carnet << endl;
    cout << "Carrera:  " << est.carrera << endl;
    cout << "Promedio: " << est.promedio << endl;
}

// ALLAN VALLADARES - EJ 47
struct EstudianteAllan47 {
    string nombre;
    string cuenta;
    double promedio;
};

// FREDY ORELLANA - EJ 48
void imprimirEstudiante(char nombre[], int edad, char carrera[], double promedio) {
    cout << "Datos del estudiante:" << endl;
    cout << "Nombre:" << nombre << endl;
    cout << "Edad:" << edad << endl;
    cout << "Carrera:" << carrera << endl;
    cout << "Promedio:" << promedio << endl;
}

// DERECK AMADOR - EJ 49
double sumarNotas(const double notas[], int cantidad) {
    double suma = 0.0;
    for (int i = 0; i < cantidad; i++) {
        suma += notas[i];
    }
    return suma;
}

double promedioNotas(const double notas[], int cantidad) {
    if (cantidad <= 0) {
        return 0.0;
    }
    return sumarNotas(notas, cantidad) / cantidad;
}

// FREDY ORELLANA - EJ 50
int mejorEstudiante(char nombres[][60], double promedios[], int n) {
    (void)nombres;
    int indiceMayor = 0;
    for (int i = 1; i < n; i++) {
        if (promedios[i] > promedios[indiceMayor]) {
            indiceMayor = i;
        }
    }
    return indiceMayor;
}

// ALLAN VALLADARES - EJ 51
struct Punto2D {
    double x;
    double y;
};

// LESTER RODAS - EJ 52
double calcularDistancia(double x1, double y1, double x2, double y2) {
    double distancia = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return distancia;
}

// LESTER RODAS - EJ 53 Y 56
struct LibroEditorial {
    string titulo;
    string autor;
    string editorial;
    int anioPublicacion;
};

vector<LibroEditorial> buscarLibrosPorAutor(const vector<LibroEditorial>& biblioteca, const string& autor) {
    vector<LibroEditorial> librosEncontrados;
    for (const auto& libro : biblioteca) {
        if (libro.autor == autor) {
            librosEncontrados.push_back(libro);
        }
    }
    return librosEncontrados;
}

// FREDY ORELLANA - EJ 54
struct LibroFredy {
    char titulo[80];
    char autor[60];
    int anio;
};

void mostrarLibros54(const LibroFredy biblioteca[], int n) {
    cout << "Libros registrados:" << endl;
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". " << biblioteca[i].titulo
             << " - " << biblioteca[i].autor
             << " (" << biblioteca[i].anio << ")" << endl;
    }
}

// DERECK AMADOR - EJ 55
struct Libros {
    char tituloLibro[100];
    char autor[50];
    int anio;
};

struct Biblioteca {
    const Libros* lista;
    int cantidad;
};

int libroFunc(const Biblioteca& biblioteca, const char libroBuscado[]) {
    for (int i = 0; i < biblioteca.cantidad; i++) {
        if (compararCadenas(biblioteca.lista[i].tituloLibro, libroBuscado)) {
            return i;
        }
    }
    return -1;
}

// ALLAN VALLADARES - EJ 57
struct FraccionAllan57 {
    int numerador;
    int denominador;
};

// DERECK AMADOR - EJ 58
struct Fraccion {
    int numerador;
    int denominador;
};

int valorAbsoluto(int numero) {
    return (numero < 0) ? -numero : numero;
}

int calcularMCD(int a, int b) {
    a = valorAbsoluto(a);
    b = valorAbsoluto(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return (a == 0) ? 1 : a;
}

Fraccion normalizarSigno(Fraccion fracc) {
    if (fracc.denominador < 0) {
        fracc.numerador *= -1;
        fracc.denominador *= -1;
    }
    return fracc;
}

Fraccion simplificarFraccion(Fraccion fracc) {
    int mcd = calcularMCD(fracc.numerador, fracc.denominador);
    fracc.numerador /= mcd;
    fracc.denominador /= mcd;
    return normalizarSigno(fracc);
}

Fraccion sumaD2Fracciones(const Fraccion& fracc1, const Fraccion& fracc2) {
    if (fracc1.denominador == 0 || fracc2.denominador == 0) {
        return {0, 1};
    }
    Fraccion sinSimplificar;
    sinSimplificar.numerador = (fracc1.numerador * fracc2.denominador) +
                               (fracc2.numerador * fracc1.denominador);
    sinSimplificar.denominador = fracc1.denominador * fracc2.denominador;
    return simplificarFraccion(sinSimplificar);
}

// FREDY ORELLANA - EJ 59
int mcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void multiplicarFracciones(int num1, int den1, int num2, int den2, int &resNum, int &resDen) {
    resNum = num1 * num2;
    resDen = den1 * den2;

    if (resDen < 0) {
        resNum = -resNum;
        resDen = -resDen;
    }

    int divisor = mcd(resNum, resDen);
    if (divisor > 1) {
        resNum = resNum / divisor;
        resDen = resDen / divisor;
    }
}

// ALLAN VALLADARES - EJ 60
struct FraccionAllan60 {
    int numerador;
    int denominador;
};

int calcularMCD60(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

FraccionAllan60 simplificarFraccion60(FraccionAllan60 f) {
    if (f.denominador == 0) return f;
    if (f.numerador == 0) {
        f.denominador = 1;
        return f;
    }
    int mcd = calcularMCD60(f.numerador, f.denominador);
    f.numerador /= mcd;
    f.denominador /= mcd;

    if (f.denominador < 0) {
        f.numerador = -f.numerador;
        f.denominador = -f.denominador;
    }
    return f;
}

// DERECK AMADOR - EJ 61
const int MAX_PILA = 100;

struct Pila {
    int datos[MAX_PILA];
    int cima = -1;
};

void pilaInicializar(Pila& p) {
    p.cima = -1;
}

bool pilaVacia(const Pila& p) {
    return p.cima == -1;
}

bool pilaLlena(const Pila& p) {
    return p.cima == MAX_PILA - 1;
}

bool pushPila(Pila& p, int valor) {
    if (pilaLlena(p)) {
        return false;
    }
    p.cima++;
    p.datos[p.cima] = valor;
    return true;
}

bool popPila(Pila& p, int& valorExtraido) {
    if (pilaVacia(p)) {
        return false;
    }
    valorExtraido = p.datos[p.cima];
    p.cima--;
    return true;
}

bool peekCima(const Pila& p, int& valorCima) {
    if (pilaVacia(p)) {
        return false;
    }
    valorCima = p.datos[p.cima];
    return true;
}

void mostrarPila(const Pila& p) {
    if (pilaVacia(p)) {
        cout << "La pila esta vacia." << endl;
        return;
    }
    cout << "Elementos en la pila: ";
    for (int i = p.cima; i >= 0; i--) {
        cout << p.datos[i] << " ";
    }
    cout << endl;
}

void imprimirOpcionesPila() {
    cout << "\n--- MENU PILA (EJ 61) ---" << endl;
    cout << "Implementar pila con arreglo. Seleccione una opcion del menu." << endl;
    cout << "1. Apilar -------------------- 2. Desapilar" << endl;
    cout << "3. Elemento en la cima ------- 4. Ver toda la pila" << endl;
    cout << "0. Volver al menu" << endl;
    cout << "Opcion: ";
}

void ejecutarApilar(Pila& miPila) {
    int valor = 0;
    cout << "Ingrese el numero a apilar: ";
    if (!(cin >> valor)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error: Debe ingresar un numero entero." << endl;
        return;
    }
    if (pushPila(miPila, valor)) {
        cout << "Elemento " << valor << " agregado." << endl;
    } else {
        cout << "Error: la pila esta llena." << endl;
    }
}

void ejecutarDesapilar(Pila& miPila) {
    int valor = 0;
    if (popPila(miPila, valor)) {
        cout << "Se extrajo: " << valor << endl;
    } else {
        cout << "Error: la pila esta vacia." << endl;
    }
}

void ejecutarVerCima(const Pila& miPila) {
    int valor = 0;
    if (peekCima(miPila, valor)) {
        cout << "Cima: " << valor << endl;
    } else {
        cout << "La pila esta vacia." << endl;
    }
}

void mostrarMenuPila() {
    Pila miPila;
    pilaInicializar(miPila);
    int opcion = -1;

    do {
        imprimirOpcionesPila();
        if (!(cin >> opcion)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Opcion no valida." << endl;
            opcion = -1;
            continue;
        }

        switch (opcion) {
            case 1:
                ejecutarApilar(miPila);
                break;
            case 2:
                ejecutarDesapilar(miPila);
                break;
            case 3:
                ejecutarVerCima(miPila);
                break;
            case 4:
                mostrarPila(miPila);
                break;
            case 0:
                cout << "Saliendo del menu de pila..." << endl;
                break;
            default:
                cout << "Opcion no valida." << endl;
                break;
        }
    } while (opcion != 0);
}

// LESTER RODAS - EJ 62
const int MAX_SIZE_EJ62 = 10;

struct PilaLester62 {
    int elementos[MAX_SIZE_EJ62];
    int tope;
};

bool pushLester62(PilaLester62* p, int elemento) {
    if (p->tope == MAX_SIZE_EJ62 - 1) {
        return false;
    }

    p->tope++;
    p->elementos[p->tope] = elemento;

    return true;
}

// FREDY ORELLANA - EJ 63
const int MAX_PILA_63 = 10;

int pop(int pila[], int &tope, int &error) {
    if (tope < 0) {
        error = 1;
        return 0;
    }
    error = 0;
    int valor = pila[tope];
    tope--;
    return valor;
}

// ALLAN VALLADARES - EJ 64
bool pilaEstaVacia(const stack<int>& pila) {
    return pila.empty();
}

// LESTER RODAS - EJ 65
struct PilaLester65
{
    int *arreglo;
    int tope;
    int capacidad;

    PilaLester65(int cap)
    {
        capacidad = cap;
        arreglo = new int[capacidad];
        tope = -1;
    }

    ~PilaLester65()
    {
        delete[] arreglo;
    }

    bool estaLlena()
    {
        return tope == capacidad - 1;
    }

    void push(int valor)
    {
        if (estaLlena())
        {
            cout << "La pila está llena. No se puede agregar el valor: " << valor << endl;
            return;
        }
        arreglo[++tope] = valor;
    }

    void pop()
    {
        if (tope == -1)
        {
            cout << "La pila está vacía. No se puede eliminar ningún valor." << endl;
            return;
        }
        tope--;
    }

    int peek()
    {
        if (tope == -1)
        {
            cout << "La pila está vacía. No hay elementos para mostrar." << endl;
            return -1; // Valor de error
        }
        return arreglo[tope];
    }
};

// DERECK AMADOR - EJ 66
bool esSimboloApertura(char c) {
    return c == '(' || c == '[' || c == '{';
}

bool esSimboloCierre(char c) {
    return c == ')' || c == ']' || c == '}';
}

bool parejaCoincide(char apertura, char cierre) {
    return (cierre == ')' && apertura == '(') ||
           (cierre == ']' && apertura == '[') ||
           (cierre == '}' && apertura == '{');
}

bool validarCierre(Pila& p, char cierre) {
    if (pilaVacia(p)) {
        return false;
    }
    int apertura = 0;
    popPila(p, apertura);
    return parejaCoincide(static_cast<char>(apertura), cierre);
}

bool expresionBalanc(const char expresion[]) {
    Pila p;
    pilaInicializar(p);
    int i = 0;

    while (expresion[i] != '\0') {
        if (esSimboloApertura(expresion[i])) {
            if (!pushPila(p, expresion[i])) {
                return false;
            }
        } else if (esSimboloCierre(expresion[i])) {
            if (!validarCierre(p, expresion[i])) {
                return false;
            }
        }
        i++;
    }
    return pilaVacia(p);
}

// ALLAN VALLADARES - EJ 67
int precedencia(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

bool esOperador(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

string infijoAPostfijo(const string& infijo) {
    stack<char> pila;
    string postfijo = "";

    for (char c : infijo) {
        if (isspace(c)) continue;

        if (isalnum(c)) {
            postfijo += c;
            postfijo += ' ';
        } else if (c == '(') {
            pila.push(c);
        } else if (c == ')') {
            while (!pila.empty() && pila.top() != '(') {
                postfijo += pila.top();
                postfijo += ' ';
                pila.pop();
            }
            if (!pila.empty()) pila.pop();
        } else if (esOperador(c)) {
            while (!pila.empty() && pila.top() != '(' &&
                   (precedencia(pila.top()) > precedencia(c) ||
                   (precedencia(pila.top()) == precedencia(c) && c != '^'))) {
                postfijo += pila.top();
                postfijo += ' ';
                pila.pop();
            }
            pila.push(c);
        }
    }

    while (!pila.empty()) {
        postfijo += pila.top();
        postfijo += ' ';
        pila.pop();
    }

    if (!postfijo.empty() && postfijo.back() == ' ') {
        postfijo.pop_back();
    }
    return postfijo;
}

// FREDY ORELLANA - EJ 68
const int MAX_COLA_68 = 10;

void encolar68(int cola[], int &frente, int &finalCola, int dato) {
    if (finalCola >= MAX_COLA_68 - 1) {
        cout << "La cola esta llena" << endl;
    } else {
        if (frente == -1) {
            frente = 0;
        }
        finalCola++;
        cola[finalCola] = dato;
        cout << "Elemento agregado" << endl;
    }
}

void desencolar68(int cola[], int &frente, int &finalCola) {
    if (frente == -1 || frente > finalCola) {
        cout << "La cola esta vacia" << endl;
    } else {
        cout << "Elemento eliminado:" << cola[frente] << endl;
        frente++;
        if (frente > finalCola) {
            frente = -1;
            finalCola = -1;
        }
    }
}

void mostrarCola68(const int cola[], int frente, int finalCola) {
    if (frente == -1 || frente > finalCola) {
        cout << "La cola esta vacia" << endl;
    } else {
        cout << "Cola (frente a final):";
        for (int i = frente; i <= finalCola; i++) {
            cout << cola[i] << " ";
        }
        cout << endl;
    }
}

// LESTER RODAS - EJ 69
struct ColaLester69
{
    int *arreglo;
    int frente;
    int final;
    int capacidad;

    ColaLester69(int cap)
    {
        capacidad = cap;
        arreglo = new int[capacidad];
        frente = 0;
        final = -1;
    }

    ~ColaLester69()
    {
        delete[] arreglo;
    }

    bool estaLlena()
    {
        return final == capacidad - 1;
    }

    void verificar(int valor)
    {
        if (estaLlena())
        {
            cout << "La cola está llena. No se puede agregar el valor: " << valor << endl;
            return;
        }
        arreglo[++final] = valor;
    }
};

// DERECK AMADOR - EJ 70 Y 74
const int MAX_COLA = 100;

struct Cola {
    int datos[MAX_COLA];
    int frente = 0;
    int final = -1;
};

void colaInicializar(Cola& c) {
    c.frente = 0;
    c.final = -1;
}

bool colaVacia(const Cola& c) {
    return c.frente > c.final;
}

bool colaLlena(const Cola& c) {
    return c.final == MAX_COLA - 1;
}

bool enqueue(Cola& c, int valor) {
    if (colaLlena(c)) {
        return false;
    }
    c.final++;
    c.datos[c.final] = valor;
    return true;
}

void reiniciarIndicesSiVacia(Cola& c) {
    if (colaVacia(c)) {
        c.frente = 0;
        c.final = -1;
    }
}

bool dequeue(Cola& c, int& valorExtraido) {
    if (colaVacia(c)) {
        return false;
    }
    valorExtraido = c.datos[c.frente];
    c.frente++;
    reiniciarIndicesSiVacia(c);
    return true;
}

void transferirColaAPila(Cola copia, Pila& pilaAux) {
    int dato = 0;
    while (dequeue(copia, dato)) {
        pushPila(pilaAux, dato);
    }
}

void vaciarEImprimirPila(Pila& pilaAux) {
    int dato = 0;
    while (popPila(pilaAux, dato)) {
        cout << dato << " ";
    }
    cout << endl;
}

void imprimirColaInversa(const Cola& c) {
    if (colaVacia(c)) {
        cout << "La cola esta vacia." << endl;
        return;
    }
    Pila pilaAux;
    pilaInicializar(pilaAux);
    transferirColaAPila(c, pilaAux);
    vaciarEImprimirPila(pilaAux);
}

void imprimirOpcionesCola() {
    cout << "\n--- MENU COLA (EJ 70 Y 74) ---" << endl;
    cout << "1. Encolar -------------------- 2. Desencolar" << endl;
    cout << "3. Consultar frente y estado -- 4. Mostrar cola completa" << endl;
    cout << "5. Llenar cola al maximo ------ 6. Reiniciar cola" << endl;
    cout << "7. Imprimir cola en orden inverso (Ej. 74)" << endl;
    cout << "0. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

void ejecutarEncolar(Cola& c) {
    int valor = 0;
    cout << "Ingrese el valor entero a encolar: ";
    if (!(cin >> valor)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Error: Debe ingresar un numero entero." << endl;
        return;
    }
    if (enqueue(c, valor)) {
        cout << "Se agrego correctamente en la cola: " << valor
             << " en la posicion [" << c.final << "]." << endl;
    } else {
        cout << "Error: La cola esta llena (MAX = " << MAX_COLA << ")." << endl;
    }
}

void ejecutarDesencolar(Cola& c) {
    int valor = 0;
    if (dequeue(c, valor)) {
        cout << "Elemento extraido del frente = " << valor << endl;
        if (colaVacia(c)) {
            cout << "La cola quedo completamente vacia." << endl;
        }
    } else {
        cout << "La cola ya esta vacia, no hay nada que extraer." << endl;
    }
}

void mostrarEstadoCola(const Cola& c) {
    cout << "ESTADO DE LA COLA:" << endl;
    cout << "Indice frente  : " << c.frente << endl;
    cout << "Indice final   : " << c.final << endl;
    cout << "Esta vacia?    : " << (colaVacia(c) ? "Si" : "No") << endl;
    cout << "Esta llena?    : " << (colaLlena(c) ? "Si" : "No") << endl;
    if (!colaVacia(c)) {
        cout << "Valor de frente: " << c.datos[c.frente] << endl;
        cout << "Total elementos: " << (c.final - c.frente + 1) << endl;
    }
}

void mostrarContenidoCola(const Cola& c) {
    if (colaVacia(c)) {
        cout << "La cola esta vacia []." << endl;
        return;
    }
    cout << "Cola (frente -> final): ";
    for (int i = c.frente; i <= c.final; i++) {
        cout << "[" << c.datos[i] << "] ";
    }
    cout << endl;
}

void llenarColaMaximo(Cola& c) {
    int agregados = 0;
    while (!colaLlena(c)) {
        enqueue(c, (c.final + 2) * 10);
        agregados++;
    }
    cout << "Se agregaron " << agregados
         << " elementos. La cola ahora esta llena (final = " << c.final << ")." << endl;
}

void mostrarMenuCola() {
    Cola c;
    colaInicializar(c);
    int opcion = -1;

    do {
        imprimirOpcionesCola();
        if (!(cin >> opcion)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Entrada invalida. Ingrese un numero del 0 al 7." << endl;
            opcion = -1;
            continue;
        }

        switch (opcion) {
            case 1:
                ejecutarEncolar(c);
                break;
            case 2:
                ejecutarDesencolar(c);
                break;
            case 3:
                mostrarEstadoCola(c);
                break;
            case 4:
                mostrarContenidoCola(c);
                break;
            case 5:
                llenarColaMaximo(c);
                break;
            case 6:
                colaInicializar(c);
                cout << "Cola reiniciada correctamente (frente = " << c.frente
                     << ", final = " << c.final << ")." << endl;
                break;
            case 7:
                cout << "Cola en orden inverso: ";
                imprimirColaInversa(c);
                break;
            case 0:
                cout << "Saliendo del menu de cola..." << endl;
                break;
            default:
                cout << "Opcion fuera de rango. Intente de nuevo." << endl;
                break;
        }
    } while (opcion != 0);
}

// ALLAN VALLADARES - EJ 71
bool colaEstaVacia(const queue<int>& cola) {
    return cola.empty();
}

// FREDY ORELLANA - EJ 72
const int MAX_COLA_72 = 5;

int colaLlena72(int finalCola, int maxCap) {
    if (finalCola >= maxCap - 1) {
        return 1;
    }
    return 0;
}

// FREDY ORELLANA - EJ 75
const int MAX_COLA_75 = 5;

void encolarCircular75(int cola[], int &frente, int &finalCola, int &cantidad, int dato) {
    if (cantidad == MAX_COLA_75) {
        cout << "La cola esta llena" << endl;
    } else {
        if (frente == -1) {
            frente = 0;
        }
        finalCola = (finalCola + 1) % MAX_COLA_75;
        cola[finalCola] = dato;
        cantidad++;
        cout << "Elemento agregado" << endl;
    }
}

void desencolarCircular75(int cola[], int &frente, int &finalCola, int &cantidad) {
    if (cantidad == 0) {
        cout << "La cola esta vacia" << endl;
    } else {
        cout << "Elemento eliminado:" << cola[frente] << endl;
        frente = (frente + 1) % MAX_COLA_75;
        cantidad--;
        if (cantidad == 0) {
            frente = -1;
            finalCola = -1;
        }
    }
}

void mostrarColaCircular75(const int cola[], int frente, int cantidad) {
    if (cantidad == 0) {
        cout << "La cola esta vacia" << endl;
    } else {
        cout << "Cola:";
        int idx = frente;
        for (int i = 0; i < cantidad; i++) {
            cout << cola[idx] << " ";
            idx = (idx + 1) % MAX_COLA_75;
        }
        cout << endl;
    }
}

// ============================================================================
// BLOQUE 6 - ARBOLES BINARIOS, ABB Y ESTADISTICA DESCRIPTIVA (EJERCICIOS 76 - 90)
// ============================================================================

// LESTER RODAS - EJ 76
struct NodoArbol {
    int dato = 0;
    NodoArbol* izquierdo = nullptr;
    NodoArbol* derecho = nullptr;
};

// ALLAN VALLADARES - EJ 77
bool insertarNodoArbol(NodoArbol*& raiz, int valor) {
    NodoArbol* nuevo = new (nothrow) NodoArbol{valor, nullptr, nullptr};
    if (nuevo == nullptr) {
        return false;
    }

    if (raiz == nullptr) {
        raiz = nuevo;
        return true;
    }

    queue<NodoArbol*> cola;
    cola.push(raiz);

    while (!cola.empty()) {
        NodoArbol* actual = cola.front();
        cola.pop();

        if (actual->izquierdo == nullptr) {
            actual->izquierdo = nuevo;
            return true;
        } else {
            cola.push(actual->izquierdo);
        }

        if (actual->derecho == nullptr) {
            actual->derecho = nuevo;
            return true;
        } else {
            cola.push(actual->derecho);
        }
    }

    delete nuevo;
    return false;
}

// DERECK AMADOR - EJ 78
void recorrerPreordenNodos(const NodoArbol* nodo) {
    if (nodo == nullptr) {
        return;
    }
    cout << nodo->dato << " ";
    recorrerPreordenNodos(nodo->izquierdo);
    recorrerPreordenNodos(nodo->derecho);
}

void recorrerPreorden(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        cout << "El arbol esta vacio." << endl;
        return;
    }
    cout << "Recorrido preorden (raiz - izquierda - derecha): ";
    recorrerPreordenNodos(raiz);
    cout << endl;
}

// ALLAN VALLADARES - EJ 79
void recorrerInordenNodos(const NodoArbol* nodo) {
    if (nodo == nullptr) {
        return;
    }
    recorrerInordenNodos(nodo->izquierdo);
    cout << nodo->dato << " ";
    recorrerInordenNodos(nodo->derecho);
}

void recorrerInorden(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        cout << "El arbol esta vacio." << endl;
        return;
    }
    cout << "Recorrido inorden (izquierda - raiz - derecha): ";
    recorrerInordenNodos(raiz);
    cout << endl;
}

// FREDY ORELLANA - EJ 80
void recorrerPostordenNodos(const NodoArbol* nodo) {
    if (nodo == nullptr) {
        return;
    }
    recorrerPostordenNodos(nodo->izquierdo);
    recorrerPostordenNodos(nodo->derecho);
    cout << nodo->dato << " ";
}

void recorrerPostorden(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        cout << "El arbol esta vacio." << endl;
        return;
    }
    cout << "Recorrido postorden (izquierda - derecha - raiz): ";
    recorrerPostordenNodos(raiz);
    cout << endl;
}

// LESTER RODAS - EJ 81
bool buscarEnArbolBinario(const NodoArbol* raiz, int valor) {
    if (raiz == nullptr) {
        return false;
    }
    if (raiz->dato == valor) {
        return true;
    }
    return buscarEnArbolBinario(raiz->izquierdo, valor) ||
           buscarEnArbolBinario(raiz->derecho, valor);
}

// DERECK AMADOR - EJ 82
int contarNodosArbol(const NodoArbol* raiz) {
    if (raiz == nullptr) {
        return 0;
    }
    return 1 + contarNodosArbol(raiz->izquierdo) + contarNodosArbol(raiz->derecho);
}

// ALLAN VALLADARES - EJ 83
// Politica de duplicados en ABB: se rechazan valores repetidos (retorna false)
// para mantener claves estrictamente unicas (menores a izquierda, mayores a derecha).
struct NodoABB {
    int dato = 0;
    NodoABB* izquierdo = nullptr;
    NodoABB* derecho = nullptr;
};

bool insertarABB(NodoABB*& raiz, int valor) {
    if (raiz == nullptr) {
        NodoABB* nuevo = new (nothrow) NodoABB{valor, nullptr, nullptr};
        if (nuevo == nullptr) {
            return false;
        }
        raiz = nuevo;
        return true;
    }
    if (valor < raiz->dato) {
        return insertarABB(raiz->izquierdo, valor);
    }
    if (valor > raiz->dato) {
        return insertarABB(raiz->derecho, valor);
    }
    return false;
}

void recorrerInordenABBNodos(const NodoABB* nodo) {
    if (nodo == nullptr) {
        return;
    }
    recorrerInordenABBNodos(nodo->izquierdo);
    cout << nodo->dato << " ";
    recorrerInordenABBNodos(nodo->derecho);
}

void recorrerInordenABB(const NodoABB* raiz) {
    if (raiz == nullptr) {
        cout << "El ABB esta vacio." << endl;
        return;
    }
    cout << "Recorrido inorden ABB (verifica orden ascendente): ";
    recorrerInordenABBNodos(raiz);
    cout << endl;
}

// FREDY ORELLANA - EJ 84
bool insertarNodoABBOrdenado(NodoABB*& raiz, int valor) {
    NodoABB* nuevo = new (nothrow) NodoABB{valor, nullptr, nullptr};
    if (nuevo == nullptr) {
        return false;
    }

    if (raiz == nullptr) {
        raiz = nuevo;
        return true;
    }

    NodoABB* padre = nullptr;
    NodoABB* actual = raiz;

    while (actual != nullptr) {
        padre = actual;
        if (valor < actual->dato) {
            actual = actual->izquierdo;
        } else if (valor > actual->dato) {
            actual = actual->derecho;
        } else {
            delete nuevo;
            return false;
        }
    }

    if (valor < padre->dato) {
        padre->izquierdo = nuevo;
    } else {
        padre->derecho = nuevo;
    }
    return true;
}

// DERECK AMADOR - EJ 85
bool buscarEnABB(const NodoABB* raiz, int valor) {
    if (raiz == nullptr) {
        return false;
    }
    if (valor == raiz->dato) {
        return true;
    }
    if (valor < raiz->dato) {
        return buscarEnABB(raiz->izquierdo, valor);
    }
    return buscarEnABB(raiz->derecho, valor);
}

// FREDY ORELLANA - EJ 86
NodoABB* obtenerMinimoABB(NodoABB* nodo) {
    NodoABB* actual = nodo;
    while (actual != nullptr && actual->izquierdo != nullptr) {
        actual = actual->izquierdo;
    }
    return actual;
}

bool eliminarNodoABB(NodoABB*& raiz, int valor) {
    if (raiz == nullptr || !buscarEnABB(raiz, valor)) {
        return false;
    }

    if (valor < raiz->dato) {
        return eliminarNodoABB(raiz->izquierdo, valor);
    }
    if (valor > raiz->dato) {
        return eliminarNodoABB(raiz->derecho, valor);
    }

    if (raiz->izquierdo == nullptr && raiz->derecho == nullptr) {
        delete raiz;
        raiz = nullptr;
        return true;
    }

    if (raiz->izquierdo == nullptr) {
        NodoABB* temp = raiz;
        raiz = raiz->derecho;
        delete temp;
        return true;
    }
    if (raiz->derecho == nullptr) {
        NodoABB* temp = raiz;
        raiz = raiz->izquierdo;
        delete temp;
        return true;
    }

    NodoABB* sucesor = obtenerMinimoABB(raiz->derecho);
    raiz->dato = sucesor->dato;
    return eliminarNodoABB(raiz->derecho, sucesor->dato);
}

// ALLAN VALLADARES - EJ 87
double calcularMediaAritmetica(const double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    double suma = 0.0;
    for (int i = 0; i < n; i++) {
        suma += datos[i];
    }
    return suma / n;
}

// LESTER RODAS - EJ 88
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

// FREDY ORELLANA - EJ 90
double calcularDesviacionEstandar(const double datos[], int n) {
    if (datos == nullptr || n <= 0) {
        return 0.0;
    }
    double media = calcularMediaAritmetica(datos, n);
    double sumaCuadrados = 0.0;
    for (int i = 0; i < n; i++) {
        double diferencia = datos[i] - media;
        sumaCuadrados += diferencia * diferencia;
    }
    double varianzaPoblacional = sumaCuadrados / n;
    return sqrt(varianzaPoblacional);
}

// ============================================================================
// BLOQUE 7 - CORRELACION, CUARTILES, VALIDACIONES Y SIMULACION (EJERCICIOS 91 - 100)
// ============================================================================

// ALLAN VALLADARES - EJ 91
bool calcularCovarianzaPoblacional(const double x[], int nx, const double y[], int ny, double& covarianza) {
    if (x == nullptr || y == nullptr || nx <= 0 || ny <= 0 || nx != ny) {
        covarianza = 0.0;
        return false;
    }
    double mediaX = calcularMediaAritmetica(x, nx);
    double mediaY = calcularMediaAritmetica(y, ny);
    double sumaProductos = 0.0;

    for (int i = 0; i < nx; i++) {
        sumaProductos += (x[i] - mediaX) * (y[i] - mediaY);
    }
    covarianza = sumaProductos / nx;
    return true;
}

// LESTER RODAS - EJ 92
bool calcularCoeficientePearson(const double x[], int nx, const double y[], int ny, double& r) {
    double cov = 0.0;
    if (!calcularCovarianzaPoblacional(x, nx, y, ny, cov)) {
        r = 0.0;
        return false;
    }
    double desvX = calcularDesviacionEstandar(x, nx);
    double desvY = calcularDesviacionEstandar(y, ny);
    if (fabs(desvX) < 1e-12 || fabs(desvY) < 1e-12) {
        r = 0.0;
        return false;
    }
    r = cov / (desvX * desvY);
    if (r > 1.0) r = 1.0;
    if (r < -1.0) r = -1.0;
    return true;
}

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

// DERECK AMADOR - EJ 94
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

// ALLAN VALLADARES - EJ 96
void contarFrecuenciaCaracteres(const string& cadena, int frecuencias[256]) {
    for (int i = 0; i < 256; i++) {
        frecuencias[i] = 0;
    }
    for (size_t i = 0; i < cadena.size(); i++) {
        unsigned char idx = static_cast<unsigned char>(cadena[i]);
        frecuencias[idx]++;
    }
}

// FREDY ORELLANA - EJ 97
bool validarCorreoBasico(const string& correo) {
    if (correo.empty()) {
        return false;
    }

    int conteoArroba = 0;
    size_t posArroba = string::npos;

    for (size_t i = 0; i < correo.size(); i++) {
        unsigned char c = static_cast<unsigned char>(correo[i]);
        if (isspace(c)) {
            return false;
        }
        if (correo[i] == '@') {
            conteoArroba++;
            posArroba = i;
        }
    }

    if (conteoArroba != 1 || posArroba == 0 || posArroba + 1 >= correo.size()) {
        return false;
    }

    string local = correo.substr(0, posArroba);
    string dominio = correo.substr(posArroba + 1);

    if (local.front() == '.' || local.back() == '.') {
        return false;
    }
    if (dominio.front() == '.' || dominio.back() == '.') {
        return false;
    }

    size_t posPunto = dominio.find('.');
    if (posPunto == string::npos) {
        return false;
    }

    size_t inicio = 0;
    int componentes = 0;
    while (inicio <= dominio.size()) {
        size_t sigPunto = dominio.find('.', inicio);
        string etiqueta = (sigPunto == string::npos)
                              ? dominio.substr(inicio)
                              : dominio.substr(inicio, sigPunto - inicio);
        if (etiqueta.empty()) {
            return false;
        }
        componentes++;
        if (sigPunto == string::npos) {
            break;
        }
        inicio = sigPunto + 1;
    }

    return componentes >= 2;
}

// DERECK AMADOR - EJ 98
bool validarTelefonoNacional(const string& telefono) {
    if (telefono.size() == 8) {
        for (size_t i = 0; i < 8; i++) {
            if (!isdigit(static_cast<unsigned char>(telefono[i]))) {
                return false;
            }
        }
        return true;
    }

    if (telefono.size() == 9) {
        if (telefono[4] != '-') {
            return false;
        }
        for (size_t i = 0; i < 9; i++) {
            if (i == 4) {
                continue;
            }
            if (!isdigit(static_cast<unsigned char>(telefono[i]))) {
                return false;
            }
        }
        return true;
    }

    return false;
}

// LESTER RODAS - EJ 99
bool esAnioBisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
}

int obtenerDiasMes(int mes, int anio) {
    switch (mes) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return esAnioBisiesto(anio) ? 29 : 28;
        default:
            return 0;
    }
}

bool validarFecha(int dia, int mes, int anio) {
    if (anio < 1 || mes < 1 || mes > 12) {
        return false;
    }
    int maxDias = obtenerDiasMes(mes, anio);
    return (dia >= 1 && dia <= maxDias);
}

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
