#pragma once
#include <iostream>
using namespace std;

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