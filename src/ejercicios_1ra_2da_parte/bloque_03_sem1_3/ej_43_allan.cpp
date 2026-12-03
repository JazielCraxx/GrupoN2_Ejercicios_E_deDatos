// Eliminar espacios en blanco: Quitar todos los espacios de una cadena (ej: "a b c" -> "abc").
// Allan Valladares #20211000295

#include <string>
using namespace std;

string eliminarEspacios(const string& texto) {
    string resultado = "";
    for (char c : texto) {
        if (c != ' ') {
            resultado += c;
        }
    }
    return resultado;
}
