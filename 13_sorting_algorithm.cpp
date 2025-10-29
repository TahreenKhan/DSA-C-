#include<iostream>
using namespace std;

void Bubblesort(int arr[], int n){   //this has time complexity of O(n^2) however we must have O(nlogn) as the best time complexity for sorting algorithm.
    //in case of bubble sort we take go on swapping the first element with the rest one utill it's the largest in the array on the right side of an array.
    for(int i=0;i<n-1;i++){
        bool isSwap = false;  //array is already sorted.
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

void selection_sort(int arr[], int n){  //here we take sorted and unsorted array. then start swapping from zero index . keep the sorted one by one in sorted array and start the loop again in only in the unsorted section
    for(int i=0;i<n-1;i++){           //here we find the smallest value and push is to the sorted section. of an array i.e. left side of an array
        int smallest_index = i; //starting of unsorted. as in starting we have only unsorted array.
        for(int j=i+1;j<n;j++){       //timecomplexity : O(n^2)
            if(arr[j]<arr[smallest_index]){
                smallest_index = j;
            }
        }
        swap(arr[i],arr[smallest_index]);
    }
}

void insertionSort(int arr[], int n){   // here we insert the value from unsorted array and run loop over sorted in reverse fashion to compare the choosen element from unsorted part.
    for(int i=1;i<n;i++){
        int current_element = arr[i];
        int prev_element = i-1;
        while(prev_element>=0 && arr[prev_element]>current_element){
            arr[prev_element+1]=arr[prev_element];
            prev_element--;
        }
        arr[prev_element+1]=current_element; //placing the current at it's correct position.
    }
}


void printarr(int arr[], int n){
     for(int i=0;i<n-1;i++){
        cout<<arr[i]<<" ";
     }
     cout<<endl;
     
}



int main(){
    int arr1[]={5,4,3,2,1};
    Bubblesort(arr1,6 );
    printarr(arr1,6);
    
    
    selection_sort(arr1,6);
    printarr(arr1,6);

    insertionSort(arr1,6);
    printarr(arr1,6);
    
    return 0;
}