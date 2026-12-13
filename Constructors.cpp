#include<iostream>
using namespace std;
class Student
{
private:
    /* data */
    string name;
    int age;
    int rollno;
public:
    Student(string n,int a,int r){
        name = n;
        age = a;
        rollno = r;
    }
    void display(){
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Rollno = "<<rollno<<endl;
    }
};
int main(){
    Student s1("Abhi",20,103);
    s1.display();

}

