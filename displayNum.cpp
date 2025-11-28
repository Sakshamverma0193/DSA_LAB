#include <iostream>
using namespace std;

void displayNum(int a, float b) {
    cout << "The int number is " << a<<"\n";
    cout << "The decimal5 number is " << b;
}

int main() {
     int a ;
     float b ;
     cout<<"enter the integer : "<<"\n";
     cin>>a;
     cout<<"enter the decimal no. :"<<"\n";
     cin>>b;
     displayNum(a,b);
     
    return 0;
}