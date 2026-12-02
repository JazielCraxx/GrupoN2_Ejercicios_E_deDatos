//Función push para pila: Agregar un elemento a la pila (validar si está llena).
//lester Nahum Rodas Irias #20231004195

#define MAX_SIZE 10

struct pila {
    int elementos[MAX_SIZE];
    int tope;
};

bool push(pila* p, int elemento) {
    if (p->tope == MAX_SIZE - 1) {
        return false;
    }

    p->tope++;
    p->elementos[p->tope] = elemento;

    return true;
}
