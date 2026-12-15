//C++ Program to Find the Largest Among Three Numbers.

#include <iostream>
using namespace std;

int main()
{
    int a, b, c;

    cout << "Enter three numbers: /Press Enter after each number/" << endl;
    cin >> a >> b >> c;

    if (a >= b && a >= c)
    {
        cout << "Largest number = " << a;
    }
    else if (b >= a && b >= c)
    {
        cout << "Largest number = " << b;
    }
    else
    {
        cout << "Largest number = " << c;
    }

    return 0;
}