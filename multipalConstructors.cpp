#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int age;
    int rollno;
public:
    Student(string n,int a,int r){
        name = n;
        age = a;
        rollno = r;
    }
    Student(){

    }
    Student(string n,int a){
        name = n;
        age = a;
    }
    void display(){
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Rollno = "<<rollno<<endl;
    }
    Student(int a,int r){
        age = a;
        rollno = r;
    }
};
int main(){
    Student s1("Abhi",20,103);
    Student s2("Arpit",22);
    Student s3(20,103);
    Student s4 = (s1);
    s4.name = "Udit";


    s1.display();
    s2.display();
    s3.display();
    s4.display();
}