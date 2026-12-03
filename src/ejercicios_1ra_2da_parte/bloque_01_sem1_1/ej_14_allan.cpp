// Identificar par o impar: Funcion que reciba un entero y retorne si es par o impar.
// Allan Valladares #20211000295

#include <string>
using namespace std;

string parOImpar(int numero) {
    if (numero % 2 == 0) {
        return "Par";
    }
    return "Impar";
}
