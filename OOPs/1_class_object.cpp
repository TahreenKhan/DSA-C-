#include<iostream>
#include<string>
using namespace std;

class Teacher{
//properties/attributes./datamembers
private:   //As we dont want salary to showcase in this class.  ...access specifiers
    double salary;

public:  //classes are by default private , thus we have to public it to get output.
    //constructor

    // non-parameterized 
    // Teacher(){
    //     cout<<"Hello, this is default constructor"<<endl;   //this i
    // }

    // parameterized 
    Teacher(string n, string d, string s, double sal){
        name =n;
        dept = d;
        subject = s;
        salary = sal;
    }

    // Copy Constructor
    Teacher(Teacher &orgObj){//orgOb means original object.
        cout<<"Hello , I am Custom Copy Constructor."<<endl;
        this-> name = orgObj.name;
        this-> dept = orgObj.dept;
        this->subject = orgObj.subject;
        this->salary = orgObj.salary;
    }

    string name;   //these are global variables can be accessed anywhere outside the function.
    string dept;
    string subject;

   //methods / member function
    void changeDept(string newDept){       //these are local variable : limited to itself.
        dept = newDept;
    }
  //setter function : used to set the private values
    void setSalary(double s){
        salary = s;
    }
  //setter function 
    double getSalary(){
        return salary;
    }

    void getInfo(){
        cout<<"name: "<<name<<endl;
        cout<<"subject: "<<subject<<endl;
    }

};

int main(){
//     // objects.
//     Teacher t1;
//     t1.name = "Shraddha";
//     t1.subject = "C++";
//     t1.dept = "Computer Science";
//    // t1.salary = 25000;  this is private.
//     t1.setSalary(250000);
//     cout<<t1.name<<endl;
//     cout<<t1.subject<<endl;
//     cout<<t1.dept<<endl;
    // cout<<t1.getSalary()<<endl;  //salary is a private member.

    Teacher t1("Shraddha", "Computerscence,","C++",25000);
    Teacher t2(t1); //Custom Copy Constructor. ~invoke.
    t2.getInfo();
    return 0;
} 





 




