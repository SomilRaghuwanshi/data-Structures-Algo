#include<iostream>
#include<vector>
using namespace std;
void printSubset(int arr[],int n,int idx,vector<int> ans,int k){//do not use (&) bcoz we 
     if(idx==n){                            // want to have multiple ans
        if(ans.size()==k){
      for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
      }
      cout<<endl;
    }
      return;
    } 
     if(ans.size()+(n-idx) <k) return;   //Optional step to reduce Time Complexity
     printSubset(arr,n,idx+1,ans,k);
     ans.push_back(arr[idx]);               //ek bar value value bhejo
     printSubset(arr,n,idx+1,ans,k);         // ek bar vlue mtt bhejo
}
int main(){
 int arr[]={1,2,3,4,5,7};
 int n=sizeof(arr)/sizeof(arr[0]);
 vector<int>v;       
 int k;           //to store values
 cin>>k;
  printSubset(arr,n,0,v,k);    
}