//.Calcular mediana: Función que ordene los datos y encuentre el valor central. 
//Lester Nahun Rodas Irias 20231004195

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

double calcularMediana(vector<int>& datos) {
    sort(datos.begin(), datos.end());
    int n = datos.size();
    if (n % 2 == 0) {
        return (datos[n / 2 - 1] + datos[n / 2]) / 2.0;
    } else {
        return datos[n / 2];
    }
}

int main() {
    vector<int> datos;
    int cantidad;

    cout << "Ingrese la cantidad de datos: ";
    cin >> cantidad;

    cout << "Ingrese los datos:" << endl;
    for (int i = 0; i < cantidad; ++i) {
        int valor;
        cin >> valor;
        datos.push_back(valor);
    }

    double mediana = calcularMediana(datos);
    cout << "La mediana es: " << mediana << endl;

    return 0;
}
