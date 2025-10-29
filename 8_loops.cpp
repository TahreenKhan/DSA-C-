#include<iostream>
using namespace std;
int main(){
    // // while loop
    // int n =0;     //Initialization
    // while(n<=5){  //Condition .     //this condition should be true till then only the loop would get iterated , as the condiiton becomes false, it stops iterating.
    //     cout<<n<<endl;
    //     n++;      //Updation.
    // } 

    //for loop ... for(Initialization;condition;updation)
    // int a = 9;
    // for(int i=0;i<=a;i++){
    //     cout<<i<<" ";
    //     if(i==7){
    //         break;
    //     }
    // }

    // question , sum of numbers from 1 to n;
    // int n=10,sum=0;
    // for(int i=0;i<=n;i++){
    //     sum +=i;
    // }
    // cout<<sum<<endl;

    // question: sum of all odd numbers from 1 to n.
    // through for loop
    // int n=20,sum=0;
    // for(int i=0;i<=n;i++){
    //     if(i%2!=0){
    //         sum+=i;
    //     }
    // }cout<<sum<<endl;

    // Through While loop.
    // int n=0, oddSum=0;
    // while(n<=20){
    //     if(n%2!=0){
    //         oddSum+=n;
            
    //     }
    //     n++;
    // }cout<<oddSum<<endl;

//    do-while loop
// int n = 10;
// int i = 1;
// do{
//     cout<<"Hello World"<<endl;
//     i++;
// }while(i<=n);

// Question: Isprime ??
int n;
cout<<"Enter the number:";
cin>>n;
bool isPrime = true;
for(int i=2;i<=n-1;i++){   //we can take i<=root n , this is far more efficient.
    if(n%i==0){
        isPrime=false;
        break;
    }
} 
if(isPrime==true){
    cout<<"Prime number"<<endl;
}else{
    cout<<"Non-Prime Number."<<endl;
}




    return 0;
}