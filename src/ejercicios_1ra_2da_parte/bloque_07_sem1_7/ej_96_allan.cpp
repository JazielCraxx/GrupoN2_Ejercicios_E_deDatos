// Frecuencia de caracteres en cadena: Contar apariciones de cada caracter presente en una cadena.
// Allan Valladares #20211000295
/*
Prompt Ejercicio 96:
Desarrolla ejercicio 96: contar frecuencia de cada carácter de cadena. Respeta estilo de cadenas del proyecto C++ Grupo
N2; no modifiques código. Actúa como experto en C++ y strings. Mi autoría es Allan. Cuenta apariciones; define sensibilidad
a mayúsculas y tratamiento de espacios; no reportes caracteres ausentes. EPS: cadena, conteo, carácter/frecuencia. Utiliza
estructuras sencillas e incluye prompt como comentario.
*/

#include <string>
using namespace std;

// ALLAN VALLADARES - EJ 96
// Criterios documentados:
// - Sensible a mayusculas y minusculas ('A' y 'a' se cuentan por separado).
// - Incluye espacios en blanco (' ') como caracteres validos si aparecen en la cadena.
// - No reporta caracteres con frecuencia 0.
void contarFrecuenciaCaracteres(const string& cadena, int frecuencias[256]) {
    for (int i = 0; i < 256; i++) {
        frecuencias[i] = 0;
    }
    for (size_t i = 0; i < cadena.size(); i++) {
        unsigned char idx = static_cast<unsigned char>(cadena[i]);
        frecuencias[idx]++;
    }
}
