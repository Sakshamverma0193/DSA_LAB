#include<iostream>
using namespace std;
float areaOFrectangle(float a , float b){
    return a*b;
}
int main (){
    float a , b ;
    cout<<"ENTER THE LENGTH OF RECTANGLE :";
    cin>>a;
    cout<<"ENTER THE BREADTH OF RECTANGLE :";
    cin>>b;
    cout<<"AREA OF THE RECTANGLE IS :"<<areaOFrectangle(a,b)<<endl;
    return 0 ;
}