#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main(){
   int arr[]={0,1,2,3,4,6,7,8,9};
   int n=9;

   //linear search O(n)..My method but sir is telling for(0,1,2,3,4,5,6,7....)
//    for(int i=1;i<n;i++){
// if(arr[i+1]!=arr[i]+1){
//     cout<<arr[i]+1;
//     break;}
//   }   

//More optimisez O(log n) by Binary search..

int lo=0;
int hi=n-1;
int ans=-1;
while(lo<=hi){
    int mid=(lo+hi)/2;
    if(arr[mid]==mid) lo=mid+1;
    else {
        ans=mid;
        hi=mid-1;
    }
}
cout<<ans;

//  now no need that the array should atsrt from 0...it can start from anywhere we will handle it....

// int lo=0;
// int hi=n-1;
// int ans=-1;
// while(lo<=hi){
//     int mid=(lo+hi)/2;
//     if(arr[mid]==mid+arr[0]) lo=mid+1;
//     else {
//         ans=mid+arr[0];
//         hi=mid-1;
//     }
// }
}