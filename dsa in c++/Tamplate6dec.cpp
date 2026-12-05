#include<iostream>
using namespace std;
 template<typename T >
  T sum(T a,T b){
    return a+b;
  }
  int main(){
    cout<<"Sum of Tamplate = "<< sum <int>(23,23);
    return 0;
  }