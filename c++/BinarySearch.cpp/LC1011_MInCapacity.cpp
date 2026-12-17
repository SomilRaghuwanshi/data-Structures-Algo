#include<iostream>
#include<vector>
#include<climits>
using namespace std;

bool check(int mid,vector<int>&v , int days){
   int n=v.size();
   int count=1;
   int m=mid; 
   for(int i=0;i<n;i++){
      if(m>=v[i]){          // if cap is greater than the item weight then fill
         m-=v[i];                  //reduce the container's remaining space
      }
      else{
         count++;            //new day started
         m=mid;             //new space generted in container or new day.
         m-=v[i];
      }
   }
    if(count>days) return false;
      else return true;
}
int main(){
   int days;
   cin>>days;
   int n;
   cin>>n;
   vector<int>v(n);
   for(int i=0;i<n;i++){
      cin>>v[i];
   }

   int max=INT_MIN;
   int sum=0;
   for(int i=0;i<n;i++){
      sum+=v[i];
      if(v[i]>max) max=v[i];
   }

   int lo=max;
   int hi=sum;
   int minCapacity=sum;
   while(lo<=hi){
      int mid=(lo+hi)/2;
      if(check(mid,v,days)==true){
         minCapacity=mid;    //this can be the answer.
         hi=mid-1;          //going back to check more min. number 
      }
      else lo=mid+1;
   }
   cout<<minCapacity;
}