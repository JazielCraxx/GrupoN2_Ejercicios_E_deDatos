//Struct para libro: Definir un struct con título, autor, editorial y año de publicación. 
//lester Nahum Rodas Irias #20231004195
#include <iostream>
#include <string>
using namespace std;

struct Libro {
    string titulo;
    string autor;
    string editorial;
    int anioPublicacion;
};

int main() {
    Libro libro;

    cout << "Ingrese el título del libro: ";
    getline(cin, libro.titulo);

    cout << "Ingrese el autor del libro: ";
    getline(cin, libro.autor);

    cout << "Ingrese la editorial del libro: ";
    getline(cin, libro.editorial);

    cout << "Ingrese el año de publicación del libro: ";
    cin >> libro.anioPublicacion;

    cout << "\nInformación del libro ingresado:\n";
    cout << "Título: " << libro.titulo << endl;
    cout << "Autor: " << libro.autor << endl;
    cout << "Editorial: " << libro.editorial << endl;
    cout << "Año de publicación: " << libro.anioPublicacion << endl;

    return 0;
}