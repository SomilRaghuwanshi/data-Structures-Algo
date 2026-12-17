#include<iostream>
using namespace std;
int main(){
    int arr[]={2,4,5,3,7};

    int* ptr=arr;
    int* ptrr =&arr[0];
    cout<<ptr;    //address of first elements's first file...
    cout<<endl;
    cout<<ptrr;    //address of first elements's first file...
cout<<endl;

    //ptr & ptrr works same as arr[].....

    ptr[0]=10;      //(important)
    *ptr= 10;     //both same
    ptr[2]=99;

    for(int i=0;i<=4;i++){
        cout<<ptr[i]<<" ";    
        //cout<<i[ptr]<<" ";     //another way to print an array.
        //cout<<i[arr]<<" ";     //another way to print an array.
    }

}