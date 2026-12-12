
#include <iostream>
using namespace std;

// Class create ki
class Student {
public:

    // Data Members
    int rollno = 10;
    int marks = 85;

    // Member Function
    void show() {
        cout << "Roll Number: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    // Object create kiya
    Student s1;

    // Function call kiya
    s1.show();

    return 0;
}
