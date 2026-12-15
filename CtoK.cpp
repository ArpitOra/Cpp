//C++ Program to Convert Celsius into Kelvin.

#include <iostream>
using namespace std;

int main()
{
    float c, k;

    cout << "Enter temperature in Celsius: ";
    cin >> c;

    k = c + 273.15;

    cout << "Temperature in Kelvin = " << k;

    return 0;
}