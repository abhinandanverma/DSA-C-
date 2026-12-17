
#include <iostream>
using namespace std;

// Class create ki
class Student {
public:

    // Data Members
    int rollno = 10;
    int marks = 90;

    // Member Function
    void show() {

        // Student ki details print karna
        cout << "Roll Number: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    // Object create kiya
    Student s1;

    // Member Function call kiya
    s1.show();

    return 0;
}
