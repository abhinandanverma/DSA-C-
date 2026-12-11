
#include <iostream>
using namespace std;

// Parent Class (Father)
class Father {
public:
    int money = 50000;

    void showFather() {
        cout << "Father Details" << endl;
        cout << "Father Money: " << money << endl;
    }
};

// Child Class (Son)
class Son : public Father {
public:
    int age = 20;

    void showSon() {
        cout << "Son Details" << endl;
        cout << "Son Age: " << age << endl;
    }
};

int main() {

    // Son class ka object
    Son s1;

    // Father class ka function
    s1.showFather();

    // Son class ka function
    s1.showSon();

    return 0;
}
