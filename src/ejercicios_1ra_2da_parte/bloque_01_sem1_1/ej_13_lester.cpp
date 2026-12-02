//Menor de tres números: Determinar e imprimir el menor valor entre tres números ingresados.
//lester Nahum Rodas Irias #20231004195

void menorDeTres(int &num1, int &num2, int &num3, int &menor) {
    menor = num1; 
    if (num2 < menor) {
        menor = num2;
    }
    if (num3 < menor) {
        menor = num3;
    }
}
