/* Class (class)
A class combines data and functions into one unit. */
#include <iostream>
using namespace std;

class Student {
public:
    int rollNo = 101;

    void display() {
        cout << rollNo;
    }
};

int main() {
    Student s;
    s.display();

    return 0;
}