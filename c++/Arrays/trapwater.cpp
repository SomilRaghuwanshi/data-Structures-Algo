#include<iostream>
#include<vector>
using namespace std;
void trap(vector<int>&v){
  int n=v.size();
  //prev greatest element
  int prev[n];                          //prev array.
  prev[0]=-1;
  int max=v[0];
  for(int i=1;i<n;i++){
    prev[i]=max;
    if(max<v[i]) max=v[i];
  }
  //next greatest element.[just opp to prev.]
  int next[n];
  next[n-1]=-1;
  max=v[n-1];
  for(int i=n-2;i>=0;i--){
    next[i]=max;
    if(max<v[i]) max=v[i];
  }
//     //min array for prev & next.
//     int mini[n];
//     for(int i=0;i<n;i++){
//      mini[i]=min(prev[i],next[i]);
//    }
//    //calculting water
//    int water =0;
//    for(int i=1;i<n-1;i++){
//   if(v[i]<mini[i]){
//        water +=(mini[i]-v[i]);
//      }
    
//    }
// cout<<water;

//You can also do it without creating a mini array and creating min insite prev array.(just replace mini with prev.)
 
    for(int i=0;i<n;i++){
     prev[i]=min(prev[i],next[i]);
   }
   //calculting water
   int water =0;
   for(int i=1;i<n-1;i++){
  if(v[i]<prev[i]){
       water +=(prev[i]-v[i]);
     }
    
   }
cout<<water;
  }
int main(){
    vector<int>v;
    int x;
    cout<<"enter no. of elements in array : ";
    cin>>x;
    for(int i=0;i<x;i++){
      int a;
      cin>>a;
      v.push_back(a);
    }
    trap(v);
}