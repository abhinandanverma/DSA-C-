
#include <iostream>
using namespace std;

class Student {
public:
    int marks;

    // Parameterized Constructor
    Student(int m) {
        marks = m;
    }

    void show() {
        cout << "Marks: " << marks;
    }
};

int main() {

    // Value pass ki
    Student s1(85);

    s1.show();

    return 0;
}
