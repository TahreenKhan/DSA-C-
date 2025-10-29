#include<iostream>
using namespace std;

// fucntion call question
void changeArr(int arr[], int size){
    for(int i=0;i<size;i++){
        arr[i]*=2;
        cout<<arr[i]<<" ";
    }
}

// Linear Search Algorithm.
int linearSearch(int arr[], int size,int target){
    for(int i=0;i<size;i++){
        if(arr[i]==target){
            return i;   //if found
        }
    }
    return -1;  //if not found
}

//Reverse an array function using 2 pointer approach.
int reverseArray(int arr[], int size){
    int start=0,end=size-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    cout<<"{";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<",";
    }cout<<"}";
    cout<<endl;

}


int main(){
    int marks[5]={34,5,6,4,3}; //only 5 data can be inserted.
    float price[]={56.45,45.66,36.44} ; //automatically calculates the size. 
    cout<<marks[0]<<" ";
    cout<<marks[1]<<" ";
    cout<<marks[2]<<" ";
    cout<<marks[3]<<" ";
    cout<<sizeof(marks)/sizeof(int)<<endl; //because size of give memory size that was 20 so to get the length of an array we divide it by the size of their datatype . here for int it's 4.therefore 20/4=5.this is the actual size of an array.
   
    // for loop 
    int size = 5;
    for(int i=0;i<size;i++){
        cout<<marks[i]<<" ";
    }
    cout<<endl;

    //question:  fint the smallest/ largest.
    int smallest =marks[0] , largest=marks[0], smallIndex =0 , LargeIndex =0;
    for(int i=0;i<=size;i++){
        if(smallest>marks[i]){
            smallest=marks[i];
            smallIndex=i;
        }if(largest<marks[i]){
            largest = marks[i];
            LargeIndex = i;
        }
    }
    cout<<"Smallest:"<<smallest<<endl<<"smallIndex"<<smallIndex<<endl<<"Largest:"<<largest<<"largest:"<<LargeIndex<<endl;



    // pass by reference(Address) ..pointer.
    int arr[]={1,2,3,4,5};
    changeArr(arr,5);
    cout<<endl;

    // Linear Search Algorithm .  time complexity is o(n)
   int  arr1[]={4,2,7,1,2,5} ,target=8;
   cout<<linearSearch(arr1,6,target)<<endl;

//    Reverse an Array
    int arr2[]={1,2,3,4,5,6};
    reverseArray(arr2,6);
    int arr3[]={5,4,3,2,1};
    reverseArray(arr3,5);



    return 0;
    
}   




