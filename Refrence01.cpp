/*Reference (C++)
A reference is another name for an existing variable.*/
#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int &ref = x;

    cout << ref;
    return 0;
}