#include<iostream>
using namespace std;
int main(){
    
    int a,b;
    
    cout<<"Enter the value of 'a':";
    cin>>a;
    cout<<"Enter the value of 'b':";
    cin>>b;

    //Calculator
    cout<<"sum:"<<(a+b)<<endl<<"sub:"<<(a-b)<<endl<<"mul:"<<(a*b)<<endl<<"Div:"<<(a/b)<<endl<<"Remainder(Modulo):"<<(a%b)<<endl;

    return 0;
}