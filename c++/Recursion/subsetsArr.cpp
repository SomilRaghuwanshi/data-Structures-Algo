#include<iostream>
#include<vector>
using namespace std;
void printSubset(int arr[],int n,int idx, vector<int> ans){  //do not use (&) bcoz we 
     if(idx==n){                                             // want to have multiple ans
      for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
      }
      cout<<endl;
      return;
     } 
     printSubset(arr,n,idx+1,ans);
     ans.push_back(arr[idx]);               //ek bar value value bhejo
     printSubset(arr,n,idx+1,ans);         // ek bar vlue mtt bhejo
}
int main(){
 int arr[]={1,2,3};
 int n=sizeof(arr)/sizeof(arr[0]);
 vector<int>v;                     //to store values.
  printSubset(arr,n,0,v);    
}