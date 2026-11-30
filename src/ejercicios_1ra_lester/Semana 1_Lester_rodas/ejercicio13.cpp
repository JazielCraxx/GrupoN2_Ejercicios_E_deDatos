//Menor de tres números: Determinar e imprimir el menor valor entre tres números ingresados.
//lester Nahum Rodas Irias #20231004195
#include <iostream>
using namespace std;

void menorDeTres(int &num1, int &num2, int &num3, int &menor) {
    menor = num1; 
    if (num2 < menor) {
        menor = num2;
    }
    if (num3 < menor) {
        menor = num3;
    }
}

int main() {
   
    int num[3]; 

    for (int i = 0; i < 3; i++) {
        cout << "Introduce el numero para la posicion [" << i << "]: ";
        cin >> num[i]; 
    }
menorDeTres(num[0], num[1], num[2], num[0]);
    cout << "El menor de los tres numeros es: " << num[0] << endl;
    return 0; 
 }