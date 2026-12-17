#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={1,0,1,2,1,1,7,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int k=5;
    int ans=INT_MIN;

    int startidx=0;
    int lastidx=0;
    int sum=0;
    for(int i=0;i<k;i++){            //sum of a window of k length.
        sum+=arr[i];
    }
    ans=sum;
    int i=1;
    int j=k;
    while(j<n){
        sum=sum-arr[i-1]+arr[j];
            if(sum>ans) {
                ans=sum;
                startidx=i;
                lastidx=j;
            }
            i++;j++;
    }
    cout<<ans<< ")from idx : "<<startidx<<" to idx : "<<lastidx;
}