//Ordenar arreglo descendente (Burbuja): Algoritmo de burbuja para orden descendente. 
//lester Nahum Rodas Irias #20231004195
#include <iostream>
using namespace std;

void ordenarDescendente(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    cout << "Ingrese el número de elementos: ";
    cin >> n;
    int arr[10];

    for (int i = 0; i < n; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> arr[i];
    }

    ordenarDescendente(arr, n);

    cout << "Arreglo ordenado en forma descendente: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}