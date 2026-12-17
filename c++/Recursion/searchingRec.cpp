#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int search(vector<int>&arr,int index,int n,int target){
  if(index==n) return -1;     // element not found as index came to n(final point)
  if(arr[index]==target) return index;
   return search(arr,index+1,n,target);
}
int main(){
  int n;
  cin>>n;
  int target;
  cin>>target;
  vector<int>arr(n);
for(int i=0;i<n;i++){
  cin>>arr[i];
}
    cout<<search(arr,0,n,target);
}