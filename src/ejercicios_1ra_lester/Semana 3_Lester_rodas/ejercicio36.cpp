//Ordenar descendente (Inserción): Algoritmo de inserción para orden descendente.
//lester Nahum Rodas Irias #20231004195
#include <iostream>
using namespace std;    

void ordenarDescendente(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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