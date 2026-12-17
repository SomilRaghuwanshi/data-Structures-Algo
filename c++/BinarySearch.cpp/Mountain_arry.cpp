#include<iostream>
#include<climits>
#include<vector>
using namespace std;
int main(){
  int n;
  cin>>n;
 int arr[n];
 for(int i=0;i<n;i++){
  cin>>arr[i];
 }

 //O(n) is th time complexity;
//  int max=-1;
//  for(int i=1;i<n-1;i++){ 
//   if(arr[i]>arr[i+1] && arr[i]>arr[i-1]) max=i;
//  }
//  cout<<max;

// time ocmplexity O(log n)

int lo=1;    // 1st or last ki jarurat nhi hai.
int hi=n-2;
int index=-1;
while(lo<=hi){
  int mid=(lo+hi)/2;
  
  if(arr[mid]>arr[mid-1]&& arr[mid]>arr[mid+1]){
    cout<<"element "<<arr[mid];  
    cout<<"index "<<mid;
    break;
  }

  else if(arr[mid]>arr[mid-1] ) lo=mid+1;
  else hi=mid-1;
}
}