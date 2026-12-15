//A pointer stores the memory address of another variable.
#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int *ptr = &x;
    /*ptr contains the memory address of x
    &x means “address of x”
    *ptr means “value stored at that address”*/

    cout << *ptr;
    return 0;
}