//Ordenar descendente (Inserción): Algoritmo de inserción para orden descendente.
//lester Nahum Rodas Irias #20231004195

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
