#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={1,2,2,2,2,2,2,4,5,6,7};
    int n=11;
    int x;
    cin>>x;

    int lo=0;
    int hi=n-1;
    int first=-1;
    
    while(lo<=hi){
        int mid=(lo+hi)/2;
        
        if(arr[mid]==x){
            first=mid;
            hi=mid-1;    //keep searching left
        } 
        else if(arr[mid]>x) hi=mid-1;
        else lo=mid+1;
    }
     lo=0;
     hi=n-1;
     int last=-1;
     while(lo<=hi){
        int mid=(lo+hi)/2;
        
        if(arr[mid]==x){
            last=mid;
            lo=mid+1;       //keep searching right
        } 
        else if(arr[mid]>x) hi=mid-1;
        else lo=mid+1;
    }
    cout<<first<<","<<last;
}