//Reemplazar subcadena: Reemplazar todas las ocurrencias de una subcadena por otra en una cadena
//lester Nahum Rodas Irias #20231004195

#include <iostream>
#include <string>
using namespace std;

void reemplazarSubcadena(string &cadena, const string &subcadena, const string &nuevaSubcadena) {
    size_t pos = 0;
    while ((pos = cadena.find(subcadena, pos)) != string::npos) {
        cadena.replace(pos, subcadena.length(), nuevaSubcadena);
        pos += nuevaSubcadena.length(); 
    }
}

int main() {
    string cadena, subcadena, nuevaSubcadena;

    cout << "Ingrese la cadena: ";
    getline(cin, cadena);

    cout << "Ingrese la subcadena a reemplazar: ";
    getline(cin, subcadena);

    cout << "Ingrese la nueva subcadena: ";
    getline(cin, nuevaSubcadena);

    reemplazarSubcadena(cadena, subcadena, nuevaSubcadena);

    cout << "Cadena resultante: " << cadena << endl;

    return 0;
}