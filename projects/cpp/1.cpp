//Write a C++ Program To Find Sum of Even Positive / Even Negative
// Odd Positive / Odd Negative of An Array. 

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"eneter the size of array";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int evenpositive=0;
    int evennegetive=0;
    int oddpositive=0;
    int oddnegative=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0){
            if(arr[i]>0){
                evenpositive+=arr[i];
            }
            else if(arr[i]<0){
                evennegetive+=arr[i];
            }
        }
        else{
            if(arr[i]>0){
                oddpositive+=arr[i];
            }
            else if(arr[i]<0){
                oddnegative+=arr[i];
            }
        }
    }

    cout<<"the sum of evenpositive number is "<<evenpositive<<endl;
    cout<<"the sum of evennegetivr number is "<<evennegetive<<endl;
    cout<<"the sum of oddpositive number is "<<oddpositive<<endl;
    cout<<"the sum of oddnegative number is "<<oddnegative<<endl;
}
