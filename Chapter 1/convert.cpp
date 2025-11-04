#include <iostream>
using namespace std;

int main (){
    double ctemp; //Celsius Temperature
    double ftemp; //Fahrenheit Temperature

    //Get value of ctemp (Celsius Temp)
    cout << "Input a Celsius temp and press ENTER: ";
    cin >> ctemp;

    // Calculate ftemp (Fahrenheit temp) and output
    ftemp = (ctemp * 1.8) + 32;
    cout << "Farenheit temp is: " << ftemp;

    return 0;
}