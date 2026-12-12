
#include <iostream>
using namespace std;

// Class create kar rahe hain
class Car {
public:
    int speed = 100;

    void show() {
        cout << "Car Speed: " << speed;
    }
};

int main() {

    // Object create kiya
    Car c1;

    // Function call kiya
    c1.show();

    return 0;
}
