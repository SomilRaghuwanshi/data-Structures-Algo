#include<iostream>
#include<algorithm>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n]={4,5,2,1,3};
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;

int i=0;
while(i<n){
    int correctIdx=arr[i]-1;
    if(i==correctIdx) i++;
    else swap(arr[i],arr[correctIdx]);
}
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}