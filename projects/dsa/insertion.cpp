#include<iostream>
using  namespace std;

void insertion(int arr[],int n){
    for(int i=1;i<n;i++)
    {
        int tmp=arr[i];
        int j=i-1;
        while(j>=0 && tmp<arr[j])
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=tmp;
    }
}

int main(){
    int n;
    cout<<"array size:  ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    insertion(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}