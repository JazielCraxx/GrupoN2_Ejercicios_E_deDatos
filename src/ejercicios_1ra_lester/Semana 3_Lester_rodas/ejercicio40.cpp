//Contar vocales en cadena: Contar cuántas vocales (a, e, i, o, u) hay en una cadena. 
//lester Nahum Rodas Irias #20231004195

#include <iostream>
#include <string>

using namespace std;

void contarVocales(const string &cadena, int &contador) {
    contador = 0; 
    for (char c : cadena) {
        c = tolower(c); 
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++; 
        }
    }
}

int main() {
    string cadena;
    int contador;

    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    contarVocales(cadena, contador);

    cout << "Número de vocales en la cadena: " << contador << endl;

    return 0;
}