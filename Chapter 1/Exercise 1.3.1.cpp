#include <iostream>
using namespace std;

int main (){
    double ctemp; //Celsius Temperature
    double ftemp; //Fahrenheit Temperature

    //Get value of ftemp (Farenheit Temp)
    cout << "Input a Farenheit temp and press ENTER: ";
    cin >> ftemp;

    // Calculate ctemp (Celsius temp) and output
    ctemp = (ftemp  - 32) / 1.8;
    cout << "Celsius temp is: " << ctemp;

    return 0;
}