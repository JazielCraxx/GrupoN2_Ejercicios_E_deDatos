//Invertir un arreglo: Invertir el orden de los elementos de un arreglo (ej: [1,2,3]→ [3,2,1]). 
//lester Nahum Rodas Irias #20231004195
#include <iostream>
using namespace std;   

int main() {
    int n;
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> n;

    int arr[n]; 

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el elemento para la posición [" << i << "]: ";
        cin >> arr[i]; 
    }

    // Invertir el arreglo
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }

    cout << "El arreglo invertido es: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " "; 
    }
    cout << endl;

    return 0;
}