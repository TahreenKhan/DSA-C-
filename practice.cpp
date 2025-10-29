#include<iostream>
using namespace std;

void bubblesort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        for(int j=0; j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                arr[j+1]=arr[j];
            }
        }
    }
    
}

int main(){
    int arr[]={6,5,4,3,2,1};
    
    
    return 0;
}