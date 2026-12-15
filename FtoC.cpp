//C++ Program to Convert Fahrenheit into Celsius.

#include <iostream>
using namespace std;

int main()
{
    float f, c;

    cout << "Enter temperature in Celsius: ";
    cin >> c;

    f = (c * 9 / 5) + 32;

    cout << "Temperature in Fahrenheit = " << f;

    return 0;
}