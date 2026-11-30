//Dereck Jaziel Amador Coello - 20241031358
//Buscar libro por titulo: Funcion que busque en el arreglo un libro con un titulo especifico.

struct Libros {
    char tituloLibro[100];
    char autor[50];
    int anio;
};

struct Biblioteca {
    const Libros* lista;
    int cantidad;
};

bool compararCadenas(const char carac1[], const char carac2[]) {
    int i = 0;
    while (carac1[i] != '\0' && carac2[i] != '\0') {
        if (carac1[i] != carac2[i]) {
            return false;
        }
        i++;
    }
    return carac1[i] == carac2[i];
}

int libroFunc(const Biblioteca& biblioteca, const char libroBuscado[]) {
    for (int i = 0; i < biblioteca.cantidad; i++) {
        if (compararCadenas(biblioteca.lista[i].tituloLibro, libroBuscado)) {
            return i;
        }
    }
    return -1;
}
