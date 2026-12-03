//Fredy Sebastian Orellana Paguada
/*
Prompt Ejercicio 97:
Desarrolla ejercicio 97: validación básica de correo con @ y dominio. Mantén programación estructurada y tratamiento de
cadenas del proyecto C++ Grupo N2; no modifiques anteriores. Actúa como experto en validación básica. Mi autoría es
Fredy Sebastian Orellana Paguada. Función recibe string y retorna bool; valida exactamente una arroba, parte local y
dominio no vacíos, punto y componentes del dominio, sin espacios. No afirmes validación RFC completa. EPS: correo,
comprobaciones, válido/inválido. Incluye prompt como comentario.
*/

#include <string>
#include <cctype>
using namespace std;

// FREDY ORELLANA - EJ 97
// Validacion sintactica basica (no corresponde a validacion RFC 5322 completa).
bool validarCorreoBasico(const string& correo) {
    if (correo.empty()) {
        return false;
    }

    int conteoArroba = 0;
    size_t posArroba = string::npos;

    for (size_t i = 0; i < correo.size(); i++) {
        unsigned char c = static_cast<unsigned char>(correo[i]);
        if (isspace(c)) {
            return false;
        }
        if (correo[i] == '@') {
            conteoArroba++;
            posArroba = i;
        }
    }

    if (conteoArroba != 1 || posArroba == 0 || posArroba + 1 >= correo.size()) {
        return false;
    }

    string local = correo.substr(0, posArroba);
    string dominio = correo.substr(posArroba + 1);

    if (local.front() == '.' || local.back() == '.') {
        return false;
    }
    if (dominio.front() == '.' || dominio.back() == '.') {
        return false;
    }

    size_t posPunto = dominio.find('.');
    if (posPunto == string::npos) {
        return false;
    }

    // Verificar que cada componente del dominio separado por punto sea no vacio
    size_t inicio = 0;
    int componentes = 0;
    while (inicio <= dominio.size()) {
        size_t sigPunto = dominio.find('.', inicio);
        string etiqueta = (sigPunto == string::npos)
                              ? dominio.substr(inicio)
                              : dominio.substr(inicio, sigPunto - inicio);
        if (etiqueta.empty()) {
            return false;
        }
        componentes++;
        if (sigPunto == string::npos) {
            break;
        }
        inicio = sigPunto + 1;
    }

    return componentes >= 2;
}
