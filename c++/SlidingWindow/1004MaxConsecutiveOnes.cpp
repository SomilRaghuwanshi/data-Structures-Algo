#include<iostream>            
#include<climits>
using namespace std;         
                                 // O(n)
int main(){      
    int arr[]={1,1,1,0,1,1};
    int n=6;
    int k;
    cin>>k;
    int flips=0,i=0,j=0;
    int maxLen=INT_MIN, len=INT_MIN;

    while(j<n){     //for(int j = 0; j < n; j++) can also be used for outer while loop
        if(arr[j]==1) j++;
        else{               //arr[i]==0
            if(flips<k){
            flips++;
            j++;
        }
        else{                     //flips=k;
            len=j-i;
            maxLen=max(maxLen,len);// i ko just usske aage wale 0 se ek idx aage le jaao.
            while(arr[i]==1) i++;
            //now 100% nums[i]==0.
            i++;
            j++;           // shiting the window
        }
    }
    }
    len=j-i;
     maxLen=max(maxLen,len);
    cout<<maxLen;
}