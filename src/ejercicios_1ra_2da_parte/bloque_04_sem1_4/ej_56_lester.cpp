//Buscar libro por autor: Función que encuentre todos los libros de un autor dado.
//lester Nahum Rodas Irias #20231004195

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
