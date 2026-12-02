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
