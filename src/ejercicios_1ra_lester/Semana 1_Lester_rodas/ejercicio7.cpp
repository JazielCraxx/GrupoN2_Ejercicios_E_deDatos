//Conversión Celsius a Fahrenheit: Función que convierta grados Celsius a Fahrenheit usando la fórmula.   
//lester Nahum Rodas Irias #20231004195
//°F = (°C × 1.8) + 32
#include <iostream>
using namespace std;

void convertirCelsiusAFahrenheit(double &celsius, double &fahrenheit) {
    fahrenheit = (celsius * 1.8) + 32;
    
}

int main(){
double celsius=0, fahrenheit=0;
cout << "Ingrese cuanto grados celsius quiere convertir a Fahrenheit: ";
cin >> celsius;


convertirCelsiusAFahrenheit(celsius, fahrenheit);
cout << "la conversion de celsius a Fahrenheit es igual a:"<<" ( "<< " celsius " <<" x "<< " 1.8 "<<")" <<" + " << " 32 " << " = "  << fahrenheit  << endl;

return 0;

}

