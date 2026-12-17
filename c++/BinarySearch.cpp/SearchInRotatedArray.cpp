#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int nums[n];
for(int i=0;i<n;i++){
    cin>>nums[i];
}
int target;
cin>>target;

//also can be done by linear search but we have to do it by binary search for O(log n)
 
int lo=0;
int hi=n-1;
//find pivot
int pivot=-1;
while(lo<=hi){
    int mid=(lo+hi)/2;
    if(nums[mid]<nums[mid-1] && nums[mid]<nums[mid+1]){
        pivot =mid;
        break;
    }
    else if(nums[mid]>nums[mid-1] && nums[mid]>nums[mid+1]){
        pivot =mid+1;
        break;
    }
    else if(nums[mid]>nums[hi]) lo=mid+1;
    else hi=mid-1;
}

 //we divided it in two parts 0-->pivot-1 and pivot-->n-1...now both the parts are sorted and we just have to apply b.s. on either part.
 
//now searching 
if(target>=nums[0] && target<=nums[pivot-1]){
    lo=0;
    hi=pivot-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(target==nums[mid]){
            cout<<mid;
            break;
        }
        else if(nums[mid]>target) hi=mid-1;
        else lo=mid+1;
    }
}
else{
    lo=pivot;
    hi=n-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(target==nums[mid]){
            cout<<mid;
            break;
        }
        else if(nums[mid]>target) hi=mid-1;
        else lo=mid+1;
    }
}
}