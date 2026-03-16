// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

void merge(int arr[],int l,int mid,int h)
{
    int s1=(mid-l)+1;
    int s2=h-mid;
    int L[s1],R[s2];
    int k=l;
    for(int i=0;i<s1;i++)
    {
        L[i]=arr[k];
        k+=1;
    }
     for(int j=0;j<s2;j++)
    {
        R[j]=arr[k];
        k+=1;
    }
    int i=0,j=0;
    k=l;
    while(i<s1 && j<s2)
    {
        if(L[i]<R[j])
        {
        arr[k]=L[i];
        i++;
        }
    else
    {
        arr[k]=R[j];
        j++;
    }
    k++;
    }
    while(i<s1)
    {
      arr[k]=L[i];
        i++;
        k++;
    }
    while(j<s2){
         arr[k]=R[j];
        j++;
        k++;
    }
}
void mergesort(int arr[], int l, int h)
{
    if (l < h) {
        int mid = (l + h) / 2;
        mergesort(arr, l, mid);
        mergesort(arr, mid + 1, h);
        merge(arr, l, mid, h);
    }
}
int main()
{
    int arr[] = {10, 11, 2, 3, 1};
    int n = 5;

    mergesort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
} 
//maybe 17 times the for loop will run/......