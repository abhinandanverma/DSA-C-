
#include <iostream>
using namespace std;

class Student {
public:

    int marks;

    // Constructor
    Student() {
        marks = 90;
        cout << "Constructor Called!" << endl;
    }

    // Function
    void show() {
        cout << "Student Marks: " << marks << endl;
    }
};

int main() {

    // Object create kiya
    Student s1;

    // Function call kiya
    s1.show();

    return 0;
}
