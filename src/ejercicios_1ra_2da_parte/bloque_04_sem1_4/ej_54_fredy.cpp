//Fredy Sebastian Orellana Paguada
#include <iostream>

using namespace std;

struct Libro {
    char titulo[80];
    char autor[60];
    int anio;
};

void mostrarLibros54(const Libro biblioteca[], int n) {
    cout << "Libros registrados:";
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". " << biblioteca[i].titulo
             << " - " << biblioteca[i].autor
             << " (" << biblioteca[i].anio << ")";
    }
}
