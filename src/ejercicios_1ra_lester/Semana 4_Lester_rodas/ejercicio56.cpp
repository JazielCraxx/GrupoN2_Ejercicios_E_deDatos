//Buscar libro por autor: Función que encuentre todos los libros de un autor dado.
//lester Nahum Rodas Irias #20231004195

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Libro {
    string titulo;
    string autor;
    string editorial;
    int anioPublicacion;
};

vector<Libro> buscarLibrosPorAutor(const vector<Libro>& biblioteca, const string& autor) {
    vector<Libro> librosEncontrados;
    for (const auto& libro : biblioteca) {
        if (libro.autor == autor) {
            librosEncontrados.push_back(libro);
        }
    }
    return librosEncontrados;
}

int main() {
    int n;
    cout << "Ingrese el número de libros en la biblioteca: ";
    cin >> n;
    cin.ignore(); 

    vector<Libro> biblioteca(n);

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el título del libro " << i + 1 << ": ";
        getline(cin, biblioteca[i].titulo);
        cout << "Ingrese el autor del libro " << i + 1 << ": ";
        getline(cin, biblioteca[i].autor);
        cout << "Ingrese la editorial del libro " << i + 1 << ": ";
        getline(cin, biblioteca[i].editorial);
        cout << "Ingrese el año de publicación del libro " << i + 1 << ": ";
        cin >> biblioteca[i].anioPublicacion;
        cin.ignore(); 
    }

    string autorBuscado;
    cout << "Ingrese el nombre del autor a buscar: ";
    getline(cin, autorBuscado);

    vector<Libro> librosEncontrados = buscarLibrosPorAutor(biblioteca, autorBuscado);

    if (!librosEncontrados.empty()) {
        cout << "Libros encontrados del autor " << autorBuscado << ":\n";
        for (const auto& libro : librosEncontrados) {
            cout << "Título: " << libro.titulo << ", Editorial: " << libro.editorial
                 << ", Año de publicación: " << libro.anioPublicacion << endl;
        }
    } else {
        cout << "No se encontraron libros del autor " << autorBuscado << "." << endl;
    }

    return 0;
}