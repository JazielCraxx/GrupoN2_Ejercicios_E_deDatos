//Validar fecha: Comprobar día, mes y año válidos, incluyendo años bisiestos. 
//Lester Nahun Rodas Irias 20231004195

#include <iostream>
using namespace std;

struct Fecha {
    int dia;
    int mes;
    int anio;
};

bool esBisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
}

bool validarFecha(Fecha f) {
    if (f.anio < 1 || f.mes < 1 || f.mes > 12 || f.dia < 1) {
        return false;
    }

    int diasEnMes[] = { 31, esBisiesto(f.anio) ? 29 : 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    return f.dia <= diasEnMes[f.mes - 1];
}

int main() {
    Fecha f;
    cout << "Ingrese el día: ";
    cin >> f.dia;
    cout << "Ingrese el mes: ";
    cin >> f.mes;
    cout << "Ingrese el año: ";
    cin >> f.anio;

    if (validarFecha(f)) {
        cout << "La fecha es válida." << endl;
    } else {
        cout << "La fecha no es válida." << endl;
    }

    return 0;
}