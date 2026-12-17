//one more simple code is written on leetcode.......
#include<iostream>         
using namespace std;        //in this method we will find the window where loss is max
int main(){
    int arr[]={1,0,1,2,1,1,7,5};
    int grumpy[]={0,1,0,1,0,1,0,1};
    int k;
    cin>>k;
    int n=sizeof(arr)/sizeof(arr[0]);

    int prevLoss=0;
    int maxLoss=0;
    int startIdx=0;
    int lastIdx=0;
    for(int i=0;i<k;i++){           //loss when grupmy is 1(angry)
        if(grumpy[i]==1) prevLoss+=arr[i];
    }
        maxLoss=prevLoss;
        int i=1;
        int j=k;
        while(j<n){
            int currLoss=prevLoss;  //(sum=sum-arr[i-1]+arr[j])-->with some conndition
            if(grumpy[j]==1) currLoss+=arr[j];
            if(grumpy[i-1]==1) currLoss-=arr[i-1];

            if(maxLoss<currLoss){
                maxLoss=currLoss;
                startIdx=i;
                lastIdx=j;
            }
            prevLoss=currLoss;
            i++;j++;
            }
        //filling 0s int the max loss window.
for(int i=startIdx;i<startIdx+k;i++){//lastIdx ki jagah startIdx+k is more beneficial.
            grumpy[i]=0;
        }

        int ans=0;
        for(int i=0;i<n;i++){
            if(grumpy[i]==0) ans+=arr[i];
        }
        cout<<ans;
}