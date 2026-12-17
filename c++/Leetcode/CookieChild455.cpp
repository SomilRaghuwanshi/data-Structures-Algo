#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;   
int main(){          
  vector<int>c={7,8,7,8,10};
  vector<int>g={5,6,7,8};
  sort(c.begin(),c.end());
  sort(g.begin(),g.end());

  //good method but has T.C.=O(n^2)....it can cause TLE
  // int x=0;
  // for(int i=0;i<c.size();i++){
  //   for(int j=0;j<g.size();j++){
  //           if(c[i]<=g[j]) {
  //             x++;
  //             g[j]=-1;
  //           break;
  //         }
  //   }
  // }
  // cout<<x;

  //Better Approach.
  int i=0;
  int j=0;
  int x=0;
  while(i<c.size() && j<g.size()){
    if(c[i]<=g[j]) {
      x++;
      i++;
      j++;
    }
    else j++;     //  try bigger cookie.
  }
  cout<<x;
}