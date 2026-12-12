#include<iostream>
// #include <string>
using namespace std;
class Student{
    public:
    string name = "Abhinandan";
    int rollno = 103;
    int markes = 99;

    void display(){
        cout<<"Student name = "<<name<<endl;
        cout<<"Student rollNO = "<<rollno<<endl;
        cout<<"Student Markes = "<<markes<<endl;

    }
};
int main(){
    Student s1;
    s1.display();

    return 0;
}

