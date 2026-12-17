
#include <iostream>
using namespace std;

class Student {

private:
    // Private variable
    int marks;

public:

    // Setter function
    void setMarks(int marks) {
       this->marks = marks; /// using a this pointer
    }

    // Getter function
    int getMarks() {
        return marks;
    }
};

int main() {

    // Object create kiya
    Student s1;

    // Setter se marks set kiye
    s1.setMarks(90);

    // Getter se marks display kiye
    cout << "Student Marks: " << s1.getMarks();

    return 0;
}
