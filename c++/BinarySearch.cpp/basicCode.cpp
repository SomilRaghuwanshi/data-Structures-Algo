#include<iostream>
using namespace std;
int main(){
    int arr[]={1,3,4,5,6,9,10,18,28};   //should be sorted.....
    int n=9;
    int target;
    cin>>target;

    bool flag=false;
    int lo=0;
    int hi=n-1;
    while(lo<=hi){
        int mid=lo + (hi-lo)/2 ;    // (lo+hi)/2
        if(arr[mid]==target) {
            flag=true;
            break;
        }
        else if(arr[mid]<target) lo=mid+1;
        else if(arr[mid]>target) hi=mid-1;
    }
    if(flag==true) cout<<"yes found !";
    else cout<<"not found !";
}