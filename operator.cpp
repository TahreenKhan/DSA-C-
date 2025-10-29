#include<iostream>
using namespace std;
int main(){
    // Arithmatic Operators.
    int a=10,b=10;//assign
    cout<<"sum="<<(a+b)<<"\n"<<"Substraction="<<(a-b)<<endl;
    cout<<"mul="<<(a*b)<<"\n"<<"Division="<<(a/b)<<endl;
    cout<<"Modulo="<<a%b<<endl;

    int ans = (5/(double)2); //otherwise if we ignore int on the left, it would give 2.5 because of typecasting double.
    cout<<ans<<endl;

    // relational operators.
    cout<<(3<5)<<endl; //true->1
    cout<<(3>5)<<endl; //false->0
    cout<<(3<=3)<<endl; //true->1
    cout<<(3!=3)<<endl;//false->0;

    // logical operators OR|| ,AND &&, ! NOT.
    cout <<!(3>1)<<endl; //0 .
    cout <<(3<1)||(3<5); //1
    cout <<(3<1)&&(3<5); //0
    
    // There are more like bitwise operators.

    //Urinary operator: increment++, Decrement--
    int c = 10;
    int d = c++; //here first value would be assined to d and then the c would increment.
// so the output would be as c =11, and d = 10 , because the value of c was assigned to d first before getting updated, and now the c has been updated.
    cout<<c<<endl<<d<<endl;
    return 0;
}