//Write a program to calculate area of circle.

#include <iostream>
using namespace std;

int main()
{
    int r;
    float area;

    cout << "Enter radius: ";
    cin >> r;

    area = 3.14 * r * r;

    cout << "Area = " << area;

    return 0;
}