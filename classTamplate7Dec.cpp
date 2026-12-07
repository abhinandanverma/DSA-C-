#include<iostream>
using namespace std;
template <class T>
class Student{
    public:
        T marke;
        void showmar(){
            cout<< "Marke = " << marke <<endl;
        }
};
int main(){
    Student <int> s1;
    s1.marke = 99;
    s1.showmar();
    return 0;
    

    
}