#include<iostream>
using namespace std;
int main(){
    int arr[]={1,3,4,5,6,9,10,18,28};   //sorted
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
        cout<<arr[mid-1] ;  //for lower bound.

        //cout<<arr[mid+1];   //for upper bound.    

        break;
    }
        else if(arr[mid]<target) lo=mid+1;
        else hi=mid-1;
    }
    if(flag==false) cout<<"Lower Bound : "<<arr[hi];
    
    //if(flag==false) cout<<"Upper Bound : "<<arr[lo];
}