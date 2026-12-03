//Dereck Jaziel Amador Coello - 20241031358
/*
Prompt Ejercicio 98:
Desarrolla ejercicio 98: validar teléfono con formato específico, por ejemplo ocho dígitos y guiones establecidos. Sigue
convenciones de cadenas del proyecto C++ Grupo N2; no modifiques anteriores. Actúa como experto en validación. Mi
autoría es Dereck Jaziel Amador Coello. Define si admite 12345678 o 1234-5678; valida longitud, dígitos y posición de
guion, rechaza letras y caracteres extra. EPS: teléfono, validación, válido/inválido. No agregues formatos internacionales.
Incluye prompt como comentario.
*/

#include <string>
#include <cctype>
using namespace std;

// DERECK AMADOR - EJ 98
// Formatos nacionales admitidos (8 digitos):
// - Sin guion: "12345678" (longitud 8, todos digitos)
// - Con guion central: "1234-5678" (longitud 9, guion en indice 4 y 8 digitos)
bool validarTelefonoNacional(const string& telefono) {
    if (telefono.size() == 8) {
        for (size_t i = 0; i < 8; i++) {
            if (!isdigit(static_cast<unsigned char>(telefono[i]))) {
                return false;
            }
        }
        return true;
    }

    if (telefono.size() == 9) {
        if (telefono[4] != '-') {
            return false;
        }
        for (size_t i = 0; i < 9; i++) {
            if (i == 4) {
                continue;
            }
            if (!isdigit(static_cast<unsigned char>(telefono[i]))) {
                return false;
            }
        }
        return true;
    }

    return false;
}
