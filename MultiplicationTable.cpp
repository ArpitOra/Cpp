//Generate a Multiplication Table

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer to print its table: ";
    cin >> n;

    for (int i = 1; i <= 10; ++i) {
        cout << i << ".  " << n << " * " << i << " = " << n * i << endl;
    }
    
    return 0;
}