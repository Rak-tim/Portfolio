#include<iostream>
using namespace std;


void Bubble(int arr[],int n)
{
  int i,j;
  for(i=0;i<n-1;i++)
  {
    int flag = 0;
    for(j=0;j<n-1-i;j++)
    {
        if(arr[j]>arr[j+1])
        {
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            flag=1;
        }
    }
    if(flag==0){
        break;
    }
  }

}
int main()
{
 int n;
 cout<<"enter the array size";
 cin>>n;
 int arr[n];
 cout<<"enter the elements";
 for(int i=0;i<n;i++){
  cin>>arr[i];
 }
  Bubble(arr,n);
     cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
 }
 
