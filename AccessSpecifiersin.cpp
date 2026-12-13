#include<iostream>
using namespace std;
class Student{
    public:
        int rollno = 103;

    private:
        int markes = 99;

    protected:
        int age =20;

    public:
    
    void show(){
        cout<<"RollNo = "<<rollno<<endl;
        cout<<"Mrakes = "<<markes<<endl;
        cout<<"Age = "<<age<<endl;
    }
    
};
int main(){
    Student s1;
    cout<<s1.rollno<<endl;

    s1.show();
}