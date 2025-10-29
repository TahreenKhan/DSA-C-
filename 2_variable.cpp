#include <iostream>
using namespace std;

int main(){
    int age = 21;  //takes 4 bytes  , 32 spaces
    cout<<"age\n"<<age<< "\n"<<sizeof(age)<<endl;

    char grade ='A';  //takes 1 byte . this is associated with ascii value.
    cout<<grade<<"\n"<<sizeof(grade)<<endl;
     
    float Pi = 3.14;  //takes 4 bytes
    cout<<"float"<<Pi<<"\n"<<sizeof(Pi)<<endl;

    bool isSafe = false; //takes 1 byte. true--> 1 and false -->0
    cout <<isSafe<<endl;

    double price =100.99; //takes 8 bytes
    cout<<price<<endl;

    int value = grade; //this is implicit: done by computer//this is called typeconversion , whhich is simple and fits smaller byte datatype into larger byte datatype.as char takes only 1 byte and int has 4 byte space we can easily convert char to int. it would print characters ascii value. same goes for int converting to double.
    cout<<value<<endl;

    double Price = 100.99; //we canno declare same variable twice in c++
    int newprice = (int)Price; //this is explicit: programmers have to do it.  //this is called typecasting where larger bytes are forced into smaller byte datatype.
    cout <<newprice<<endl;
    return 0;
}
