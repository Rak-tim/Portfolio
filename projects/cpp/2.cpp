//Write a C++ Program to implement Linear Search.
#include<iostream>
using namespace std;

int main(){
 int n;
 cout<<"enter the size of array ";
 cin>>n;
 int arr[n];
 cout<<"enter the numbers ";
 for(int i=0;i<n;i++){
    cin>>arr[i];
 }
 cout<<"this is your elements in array\n";
 for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
 }
 cout<<"\nenter the nummber you want to search ";
 int n1,index=0;
 cin>>n1;
 bool isFound=false;
 for(int i=0;i<n;i++)
 {
    if(arr[i]==n1){
        isFound=true;
       index=i;
        break;
    }
}
    if(isFound==true) {
        cout<<"the number "<<n1<<" found at index "<<index;
    }
    else{
        cout<<"error number not found";
    }

 return 0;
}