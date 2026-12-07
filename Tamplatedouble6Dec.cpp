// #include<iostream>
// using namespace std;
//  template<typename T >
//   T sum(T a,T b){
//     return a+b;
//   }
//   int main(){
//     cout<<"Sum of Tamplate = "<< sum <double>(2.43,2.57); //Answer is  = 5 ?

//     return 0;
//   }



#include<iostream>
#include<string>
using namespace std;
 template<typename T >
  T sum(T a,T b){
    return a+b;
  }
  int main(){
    cout<<"Sum of Tamplate = "<< sum <string>("Abhi","Nandan");
    return 0;
  }