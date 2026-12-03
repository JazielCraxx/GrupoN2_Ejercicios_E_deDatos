// Numero positivo, negativo o cero: Clasificar un numero ingresado en una de estas categorias.
// Allan Valladares #20211000295

#include <string>
using namespace std;

string clasificarNumero(double numero) {
    if (numero > 0) return "Positivo";
    if (numero < 0) return "Negativo";
    return "Cero";
}
