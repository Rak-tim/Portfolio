//Write a C++ Program to Print Maximum Occurring Character in a String.
#include<iostream>
#include<string>
using namespace std;

int main(){
    cout<<"enter the string"<<" ";
     string str;
    getline(cin,str);
    
    char max;
    int maxcount=0;
    for(int i=0;i<str.length();i++){
        int count=0;
        for(int j=0;j<str.length();j++)
        {
            if(str[i]==str[j])
            count++;
        }
        if(count>maxcount){
            maxcount=count;
            max=str[i];
        }
    }
    cout<<"maximum character present is :"<<max<<endl;
        cout<<"maximum time appear :"<<maxcount;
        return 0;
}