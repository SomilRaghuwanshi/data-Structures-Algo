#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//         sorting 0 & 1 separately
void sort01(vector<int>&v){      //"&" lgana mtt bhulna(vectors->pass by refer.)
      int n=v.size();
      int noo=0;                  //no. of ones
      int noz=0;                  //no. og zeroes
     for(int i=0;i<n;i++){
        if(v[i]==0) noz++;
        else noo++;
     } 

 //filling elements
          for(int i=0;i<n;i++){
            if(i<noz) v[i]=0;
            else v[i]=1;
          }
        }
int main(){
vector<int>v;
  v.push_back(0);
  v.push_back(1);
  v.push_back(0);
  v.push_back(0);
  v.push_back(1);
  v.push_back(1);
  v.push_back(0);
  v.push_back(1);

  for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
  }
  cout<<endl;

  //sort
//   sort(v.begin(),v.end());         //direct fn but we have to it manually....

sort01(v);
  for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
  }
}
