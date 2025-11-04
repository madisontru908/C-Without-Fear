#include <iostream>
using namespace std;

int main (){
    double x;

    cout << "Enter a value to cube: ";
    cin >> x;

    // output x cubed
    cout << " The cube of " << x << " is: " << (x * x * x) << endl;

    return 0;
}