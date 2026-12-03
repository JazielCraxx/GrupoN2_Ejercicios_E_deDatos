// Ordenar arreglo ascendente (Burbuja): Implementar algoritmo de burbuja para orden ascendente.
// Allan Valladares #20211000295

void ordenarBurbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
