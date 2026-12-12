#include<iostream>
using namespace std;

int main(){
    int num1, num2;
    char choice;
    
    //cout << "===== Mera Pehla Calculator =====" << endl;
    cout << "Pehla number daalo: ";
    cin >> num1;
    
    cout << "Dusra number daalo: ";
    cin >> num2;
    
    // cout << "\nKya karna hai? + - * / % " << endl;
    // cin >>choice;
    
    if(choice == '+'){
        cout << "Jod = " << num1 + num2;
    }
    else if(choice == '-'){
        cout << "Ghatav = " << num1 - num2;
    }
    else if(choice == '*'){
        cout << "Guna = " << num1 * num2;
    }
    else if(choice == '/'){
        cout << "Bhag = " << num1 / num2;
    }
    else if(choice == '%'){
        cout<< "modulo = " << num1 % num2;
    }
    else{
        cout << "Galat choice daali!";
    }
    
    return 0;
}