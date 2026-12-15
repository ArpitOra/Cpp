//WAP to checks whether a number entered by the user is even or odd using the modulo operator (%).

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    if (num % 2 == 0) {
        cout << num << " is even number." << endl;
    } else {
        cout << num << " is odd number." << endl;
    }

    return 0;
}