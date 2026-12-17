#include<iostream>
using namespace std;
int main(){
    int arr[]={6,77,5,4,3,5,1,4,11,11,11,11,9};
    int maxy=0;
    int len=0;
    int count=0;
    int i=0,j=0;
//sliding window
for(int i=0;i<13;i++){
    if(arr[i]>maxy){
        maxy=arr[i];
         count=1;
        }
    else if(arr[i]==maxy){
        count++;
}
 len=max(len,count);
}
cout<<len;
}