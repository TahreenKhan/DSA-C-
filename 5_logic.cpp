#include<iostream>
using namespace std;
int main(){
    int a, b;
    cout<<"Enter the value of a:"; // we did not use endl here because endl puts the cursor on next line, but we want our input on the same line. endl is same as \n
    cin>>a;  //syntax meaning rules of program
    cout<<"Enter the value of b:";
    cin>>b;
    int sum = a+b;
    cout<<sum<<endl;


    return 0;
}