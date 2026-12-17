//Return the size of longest subarray of 1's after deleting exactly one element from it.
//same code just delete in place of flip so return "maxLen-1"
#include<iostream>    
#include<vector>        
#include<climits>
using namespace std;
                                           //O(n)
int main(){      
    vector<int>arr={0,1,1,1,0,1,1,0,1};
    int n=arr.size();
    int k=1;
    int flips=0,i=0,j=0;
    int maxLen=INT_MIN, len=INT_MIN;

    while(j<n){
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
            j++;                //window ko shift krr rhe hain.
        }
    }
    }
    len=j-i;
     maxLen=max(maxLen,len);
    cout<<maxLen-1;
}