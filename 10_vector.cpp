#include<iostream>
#include<vector>
using namespace std;

int main(){
    // vector<int>vec; //automatically size is 0. for vectors
    // cout<<vec[0];

    // vector<int>vec = {1,2,3};
    // cout<<vec[0];

    // vector<int>vec(3,0);
    // cout<<vec[0];
    // cout<<vec[1];
    // cout<<vec[2];

    // for-each loop . here iterotor, i and j store the value instead of index. To print the whole vector loop is necessary it does not print it directly.
    vector<int>vec(5,0);  //size of array is 5, and it store zero at all 5 places. vec(size,value)
    vector<char>vec2 = {'a','b','c','d','e'};
    for(char i:vec2){   //if printing integer or ascii value of charater we must use int. and to print char itself we must use char datatype.
        cout<<i<<",";
    }
    
    cout<<endl<<vec.size()<<endl; //5 : this is to print size of a vector.
    
/*
    // Functions
    //pushback-It's like an append it pushes values to even empty vectos.
    vector<int>vec3; //now this is an empty vector.
    cout<<vec3.size()<<endl;
    vec3.push_back(23); 
    vec3.push_back(3);
    vec3.push_back(34);
    vec3.push_back(33);
    cout<<vec3.size()<<endl;  //4

    //pop_back-removes from last or deletes from last.
    vec3.pop_back();
    cout<<vec3.size()<<endl; //3

    // front : gives first/front value of vector , back: gives last/back value of vector.
    cout<<vec3.front()<<endl;
    cout<<vec3.back()<<endl;
    
    // at function is used for index. vec.at(index). it is used to acess the element through index.
    cout<<vec3.at(1)<<endl;*/
    
/*
    // static vs dynamic memory allocation
    // Arrays are static(cannot resize) vectors are dynamic(can be resized), however vector is nothing but array only at internal memory so when we resize it. the previous memory is deleted and new array of double size is formed with new memory. 
   //vector have two properties size and capacity. to although it's size can be 3 and capacity 4, but if this size exceeds capacity using pushbacks then new vector of double size(8) is formed.and the previos one is deleted or destroyed.
   vector<int>vec4;
   vec4.push_back(0); //vector of size 1 and capacity 1 is created.
   vec4.push_back(1);  //vector of size 2 and capacity 2 is created. and capacity 1 array is destroyed.
   vec4.push_back(2);   //array of size 3 and capacity 4 is created. and capacity 2 array is destroyed.
   cout<<vec4.size()<<endl; //array's size increases but capacity remans same.
   cout<<vec4.capacity()<<endl; */

// problem-1: Given a non-empty array of integers nums, every element appears twice except for one. Find that single one. you must implement a solution wiht a linear runtime complexity and use only constant extra space. linear runtime complexity means we are not allowed to use nested loops.
// here come in play a xor operator(n^n=0, n^0=n) which cancels out the same values and give 0 just like arithmatic operations +3-3=0
vector<int>input={2,2,1,1,9};

int ans=0;
for(int val:input){
    ans=ans^val;
}
cout<<ans<<endl;


return 0;

}

 
 


