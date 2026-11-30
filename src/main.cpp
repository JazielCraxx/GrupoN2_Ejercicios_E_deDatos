#include <iostream>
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

//VOID EJERCCICIOS
// EJ 06
void ej06() {
    double rdio{0};
    cout << "\nEjercicio 06." << endl << "Calcular el Perimetro de un Circulo." << endl;
    cout << "Ingrese el radio: ";
    cin >> rdio;
    if (!radioValido(rdio)) {
        cout << "Error, radio invalido." << endl;
        return;
    }
    cout << "Perimetro de " << rdio << " Es: " << perimetroFunc(rdio) << endl;
}

// EJ 09
void ej09() {
    int num_fact = 40;
    if (!esNoNegativo(num_fact)) {
        cout << "\nError, factorial de numero negativo, es indefinido." << endl;
    } else {
        cout << "\nEjercicio 09." << endl << "Factorial de un numero." << endl;
        cout << "El factorial de " << num_fact << " Es: " << factorialFunc(num_fact, 1) << endl;
    }
}

// EJ 18
void ej18() {
    int rellenar[] = {2, 2, 9, -9, 8};
    cout << "\nEjercicio 18." << endl << "Mayor elemento en un arreglo." << endl;
    cout << "El elemento mayor es: " << arrMaxFunc(rellenar, 5) << endl;
}

// EJ 19
void ej19() {
    int rellenar[] = {4, 2, 9, -9, 8};
    cout << "\nEjercicio 19." << endl << "Menor elemento en un arreglo." << endl;
    cout << "El elemento menor es: " << arrMinFunc(rellenar, 5) << endl;
}

// EJ 21
void ej21() {
    int rellenar[] = {23, 43, 11, 42, -3};
    int buscado = 13;
    ArregloEnteros arreglo = {rellenar, 5};

    cout << "\nEjercicio 21." << endl << "Buscar elemento en arreglo." << endl;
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
    int rellenar[] = {1, 2, 1, 2, 1};
    int buscado = 4;
    ArregloEnteros arreglo = {rellenar, 5};

    cout << "\nEjercicio 22." << endl << "Frecuencia de un elemento." << endl;
    cout << "Elemento a buscar: " << buscado << endl;
    int freq = contarElem(arreglo, buscado);
    if (freq > 0) {
        cout << "El elemento: " << buscado << " Aparece: " << freq << " veces" << endl;
    } else {
        cout << "Elemento no aparece ninguna vez." << endl;
    }
}

// EJ 27
void ej27() {
    int colSumar = -4;
    int rellenar[3][max_col] = {
        {3, 2, 5, 7, 0},
        {3, 5, 1, 2, 3},
        {5, 6, 0, 7, 4}
    };
    MatrizEnteros matriz = {rellenar, 3};

    cout << "\nEjercicio 27." << endl << "Sumar columna especifica de matriz." << endl;
    cout << "Columna a sumar: " << colSumar << endl;
    if (!columnaValida(colSumar)) {
        cout << "Ha elegido una columna invalida, intente de nuevo." << endl;
    } else {
        int suma = sumarColumna(matriz, colSumar);
        cout << "La suma de la columna: " << colSumar << " Es: " << suma << endl;
    }
}

// EJ 29
void ej29() {
    int rellenar[4][max_col] = {
        {3, 2, 5, 7, 0},
        {3, 5, 1, 2, 3},
        {5, 6, 0, 7, 4},
        {5, 1, 1, 4, 92}
    };
    int resultado[max_col];
    MatrizConsulta consulta = {rellenar, 4, 5};

    cout << "\nEjercicio 29." << endl;
    cout << "Menor elemento por columna." << endl;

    minimoValColumna(consulta, resultado);
    for (int j = 0; j < 5; j++) {
        cout << "Columna " << j + 1 << ": " << resultado[j] << endl;
    }
}

// EJ 34
void ej34() {
    int rellenar[] = {4, 2, 9, -9, 8};
    int resultado[5];
    cout << "\nEjercicio 34." << endl;
    cout << "Ordenar descendente (Seleccion)." << endl;

    cout << "Elementos antes: ";
    for (int i = 0; i < 5; i++) {
        cout << rellenar[i] << " ";
        resultado[i] = rellenar[i];
    }
    ordenarDesc(resultado, 5);
    cout << endl << "Elementos ordenados de forma descendente: ";

    for (int i = 0; i < 5; i++) {
        cout << resultado[i] << " ";
    }
    cout << endl;
}

// EJ 39
void ej39() {
    char cad1[] = "UNAH", cad2[] = "UNAH";
    cout << "\nEjercicio 39." << endl;
    cout << "Comparar dos cadenas." << endl;
    cout << "Cadena N. 1 a comparar: " << cad1 << ". " << "Cadena N. 2: " << cad2 << endl;
    if (compararCadenas(cad1, cad2)) {
        cout << "Las cadenas son iguales." << endl;
    } else {
        cout << "Las cadenas son diferentes." << endl;
    }
}

// EJ 42
void ej42() {
    char cadena[] = "hola me llamo Dereck", cadinv[100];
    cout << "\nEjercicio 42." << endl;
    cout << "Invertir cadena." << endl;
    if (cadena[0] == '\0') {
        cout << "La cadena esta vacia, intente de nuevo ingresando un texto." << endl;
    } else {
        invertirCadena(cadena, cadinv);
        cout << "Original : " << cadena << endl;
        cout << "Invertida: " << cadinv << endl;
    }
}

// EJ 45
void ej45() {
    char texto[] = "Abba";
    cout << "\nEjercicio 45." << endl;
    cout << "Verificar palindromo." << endl;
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

// EJ 49
void ej49() {
    int cantNotas{4};
    double rellenar[] = {83.5, 73.6, 100, 89.92};
    cout << "\nEjercicio 49." << endl;
    cout << "Calcular promedio de notas." << endl;
    if (cantNotas <= 0) {
        cout << "Error, cantidad de notas invalida. Intente de nuevo." << endl;
        return;
    }
    for (int notas = 0; notas < cantNotas; notas++) {
        cout << "Nota " << notas + 1 << ". Nota final: " << rellenar[notas] << endl;
    }
    cout << "Promedio del estudiante: " << promedioNotas(rellenar, cantNotas) << endl;
}

// EJ 55
void ej55() {
    char libroBuscado[100];
    Biblioteca biblioteca = {listaLibros, maxLibros};

    cout << "\nEjercicio 55." << endl;
    cout << "Buscar libro por titulo." << endl;
    cout << "Ingrese el titulo del libro a buscar: ";
    cin.getline(libroBuscado, 100);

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

// EJ 58
void ej58() {
    Fraccion f1 = {1, 2};
    Fraccion f2 = {4, 3};
    cout << "\nEjercicio 58." << endl;
    cout << "Sumar dos fracciones." << endl;

    if (f1.denominador == 0 || f2.denominador == 0) {
        cout << "Error, el denominador no puede ser 0. Intente de nuevo." << endl;
    } else {
        Fraccion total = sumaD2Fracciones(f1, f2);
        cout << "Resultado: " << total.numerador << "/" << total.denominador << endl;
    }
}

// EJ 61
void ej61() {
    mostrarMenuPila();
}

// EJ 66
void ej66() {
    char expresion[] = "()";
    cout << "\nEjercicio 66." << endl;
    cout << "Expresion balanceada." << endl;

    if (expresionBalanc(expresion)) {
        cout << "La expresion esta balanceada." << endl;
    } else {
        cout << "La expresion no esta balanceada." << endl;
    }
}

// EJ 70
void ej70() {
    mostrarMenuCola();
}

// EJ 74
void ej74() {
    mostrarMenuCola();
}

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
        {6, ej06},
        {9, ej09},
        {18, ej18},
        {19, ej19},
        {21, ej21},
        {22, ej22},
        {27, ej27},
        {29, ej29},
        {34, ej34},
        {39, ej39},
        {42, ej42},
        {45, ej45},
        {49, ej49},
        {55, ej55},
        {58, ej58},
        {61, ej61},
        {66, ej66},
        {70, ej70},
        {74, ej74}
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
