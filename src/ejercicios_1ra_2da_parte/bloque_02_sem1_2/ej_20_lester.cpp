//Invertir un arreglo: Invertir el orden de los elementos de un arreglo (ej: [1,2,3]→ [3,2,1]). 
//lester Nahum Rodas Irias #20231004195

void invertirArreglo(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}
