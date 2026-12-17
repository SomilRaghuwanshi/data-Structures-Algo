#include<iostream>
#include<climits>
using namespace std;
// void printMax(int arr[],int n,int idx,int max){      //to print max value
//     if(idx==n){
//       cout<<max;
//       return;
//     }
//     if(max<arr[idx]) max=arr[idx];
//     printMax(arr,n,idx+1,max);
// }

int maxy(int arr[],int n,int idx){              //to store value
  if(idx==n) return INT_MIN;
  return max(arr[idx],maxy(arr,n,idx+1));
}
int main(){
  int arr[]={2,3,4,3,100,22,44,3,2,1};
  int n=sizeof(arr)/sizeof(arr[0]);
  //printMax(arr,n,0,INT_MIN);
 cout<< maxy(arr,n,0);
}