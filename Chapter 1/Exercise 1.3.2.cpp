#include <iostream>
using namespace std;

int main (){
    double ctemp;

    //Get value of ctemp (Celsius Temp)
    cout << "Input a Celsius temp and press ENTER: ";
    cin >> ctemp;

    // Output Fahrenheit temp
    cout << "Farenheit temp is: " << (ctemp * 1.8) + 32;

    return 0;
}