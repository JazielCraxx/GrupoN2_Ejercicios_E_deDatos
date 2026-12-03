// Ordenar ascendente (Seleccion): Usar metodo de seleccion para ordenar de menor a mayor.
// Allan Valladares #20211000295

void ordenarSeleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int indiceMin = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[indiceMin]) {
                indiceMin = j;
            }
        }
        if (indiceMin != i) {
            int temp = arr[i];
            arr[i] = arr[indiceMin];
            arr[indiceMin] = temp;
        }
    }
}
