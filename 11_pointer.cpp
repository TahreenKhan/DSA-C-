#include<iostream>
#include<vector>
using namespace std;

void pass_by_value(int x){
    x +=10;
    cout<<x<<endl;
}
void pass_by_reference(int* p4tr){
     *p4tr+=10;

}
void pass_by_reference_using_alias(int &b){
    b =20;
}

int main(){
    // Pointer. -reference : that means address.
    /*int a=10;
    cout<<&a<<endl;  //printing address gives hexadecimal numbers.
    int *ptr = &a; //however address of ptr is different of which we have no use so we usually don't consider it but lets print it too here.
    cout<<*ptr<<endl; // this is called dereferencing.
    cout<<ptr<<endl;
    cout<<&ptr<<endl;*/

    // Pointer to pointer.
    int b=20;
    int *bptr=&b;
    int **b2ptr = &bptr;
    cout<<&b<<endl;
    cout<<bptr<<endl;
    cout<<&bptr<<endl;
    cout<<b2ptr<<endl;
    cout<<**b2ptr<<endl; // this is double dereferencng. it gives the value of b i.e 20
    

    // Dereference Operator: * to get the value at that address.
    // In order to dereference the pointer must point to a valid memory location.
    int c = 10;
    int *ptr = &c;  // these type of pointers are modifyable unlike array pointers which can't be modified.
    cout<<*(&c)<<endl; //this is called dereferencing it would give the value through the address. just like when we do *ptr.
    cout<<*ptr<<endl;
    

// Null pointer: null pointers can't be dereference as they don't point to any valid memory location.
    // int **ptr;  
    // cout<<*ptr<<endl; //this would give out error or garbage value as the pointer does not point to any valid memory location . therefore we must use null pointer for such thing.
    int** p3tr = NULL;
    cout<<p3tr<<endl;

// Pass by value
    int x = 5;
    pass_by_value(x); //15 , as pass by value makes the copy of x and does affect it's original valud.
    cout<<x<<endl; //5 , orinal value of x is still same.

// pass by reference: here the original value is changes using it's memory location
    int y=5; 
    pass_by_reference(&y);//giving memory address changes and works on original value. without making any copies.
    cout<<y<<endl;//15   here 15 is stored at the memory adress of y permanenty and now the value of y has become 15
   
// pass by alias.
    int d= 10;
    pass_by_reference_using_alias(d); //here is directly access the memory locatin and putting the value already present there.
    cout<<d<<endl;//and on that memory adress we have value 20 .
   


    // Array pointers. : constant pointer, not modifyable
    int arr[]={1,2,3,4,5};
    cout<<arr<<endl;  //0x61fed8 ...because array is a pointer. and if we print *arr it would give value at it's first index.
    cout<<*arr<<endl;//1     kIn C++, when you write arr1 without any index (like arr1[i]), it decays into a pointer to its first element, i.e., &arr1[0].


    //POINTER ARITHMATIC.
    // Increment operator :P++ : increases 4 bytes for int. work on bytes ..on memory , in hexdecimal terms from 1-9-abcd -f....total 16.
   //same goes for decrement operator: p--
    int a = 10 ;
   int*p5tr = &a;
   cout<<p5tr<<endl;
   p5tr++; //adding space of 1 integer i.e. 4 bytes.
   cout<<p5tr<<endl;
   p5tr = p5tr+2;
   cout<<p5tr<<endl;

//    as elements. are stored contigously in case arrays so increment and decrement pointer would point to next elements. it's like acessing memory address of array and playing with that to access the element instead of index 
    int arr1[]={4,2,3,5,6,6};
    cout<<arr1<<endl; //this prints address of an array.
    cout<<*arr1<<endl; //decayed to first element of an array : 4
    cout<<*(arr1+1)<<endl; //diplyed second element :2
    cout<<*(arr1+2)<<endl; //3
    cout<<*(arr1+3)<<endl; //5

//substract pointers.
    int* ptr1;
    int* ptr2 = ptr1+2; //here 2 is number of bytes
    cout<<ptr1-ptr2<<endl;

    //comparing pointers. all relational operator are applicable on pointers . it works with memory.
    int* ptr3;
    int*ptr5;
    int* ptr4 =ptr3;
    cout<<ptr3<<endl;
    cout<<ptr4<<endl;
    cout<<ptr5<<endl;
    
    cout<<(ptr3<ptr5)<<endl;
    cout<<(ptr3==ptr4);
    

return 0;

}



