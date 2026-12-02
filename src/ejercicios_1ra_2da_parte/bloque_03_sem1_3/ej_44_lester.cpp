//Reemplazar subcadena: Reemplazar todas las ocurrencias de una subcadena por otra en una cadena
//lester Nahum Rodas Irias #20231004195

#include <string>
using namespace std;

void reemplazarSubcadena(string &cadena, const string &subcadena, const string &nuevaSubcadena) {
    if (subcadena.empty()) {
        return;
    }
    size_t pos = 0;
    while ((pos = cadena.find(subcadena, pos)) != string::npos) {
        cadena.replace(pos, subcadena.length(), nuevaSubcadena);
        pos += nuevaSubcadena.length(); 
    }
}
