//WAP(Write A Program) to use size of operator.

#include <iostream>
using namespace std;

int main() {
    cout << "--- Size of C++ Data Types ( Bytes) ---\n";
    
    cout << "bool:        " << sizeof(bool) << " byte\n";
    cout << "char:        " << sizeof(char) << " byte\n";
    
    cout << "int:         " << sizeof(int) << " bytes\n";
     
    cout << "float:       " << sizeof(float) << " bytes\n";
    cout << "double:      " << sizeof(double) << " bytes\n";
    cout << "String:      " << sizeof(string) << " bytes\n";
    
    return 0;
}