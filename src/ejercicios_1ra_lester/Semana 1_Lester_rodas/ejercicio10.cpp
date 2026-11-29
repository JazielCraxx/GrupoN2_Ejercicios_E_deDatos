//Suma primeros n naturales: Función que sume todos los números desde 1 hasta n. 
//lester Nahum Rodas Irias #20231004195
#include <iostream>
using namespace std;

void sumadeprimeros(int &num, int suma=0) 
{
    for (int i=1;i<=num; i++) 
    {
      suma += i;
      cout << "Sumando " << i << " = " << suma << endl;
    }
    num = suma;
}


int main(){
int num=0;
cout<<"ingrese un numero para sumar todos los numeros desde 1 hasta n: ";
cin>>num;


sumadeprimeros(num);
cout << "la suma de los primeros n naturales es: " << num << endl;

return 0;

}

