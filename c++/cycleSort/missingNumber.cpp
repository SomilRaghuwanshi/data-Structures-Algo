#include<iostream>
#include<algorithm>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n]={3,0,1};
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;

int i=0;
while(i<n){
    int correctIdx=arr[i];              //-1 nhi becoz here ele are from 0 not 1 !!!!
    if(i==correctIdx ||arr[i]==n) i++;
    else swap(arr[i],arr[correctIdx]);
}
for(int i=0;i<n;i++){
    if(arr[i]!=i) {
        cout<<i ;
         return 0;
    }
}
cout<<n;
}