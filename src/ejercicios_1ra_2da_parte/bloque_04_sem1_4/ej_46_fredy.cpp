//Fredy Sebastian Orellana Paguada
#include <iostream>

using namespace std;

const int max_texto = 80;

struct Estudiante {
    char nombre[max_texto];
    char carnet[max_texto];
    char carrera[max_texto];
    double promedio;
};

void mostrarEstudiante(const Estudiante & est) {
    cout << "--- Datos del estudiante ---";
    cout << "Nombre:   " << est.nombre << "";
    cout << "Carnet:   " << est.carnet << "";
    cout << "Carrera:  " << est.carrera << "";
    cout << "Promedio: " << est.promedio << "";
}
