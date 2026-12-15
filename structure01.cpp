/* User-Defined Data Types
A. Structure (struct)
A structure groups related variables together. */
#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    char grade;
};

int main() {
    Student s = {101, 'A'};

    cout << s.rollNo << endl;
    cout << s.grade;

    return 0;
}