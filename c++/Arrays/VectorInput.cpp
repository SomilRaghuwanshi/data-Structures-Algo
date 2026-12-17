#include<iostream>
#include<vector>
using namespace std;
int main(){

//  when initialisation is done
    // vector<int> v(5);
    // for(int i=0;i<5;i++){
    //     cin>>v[i];
    // }
    // for(int i=0;i<5;i++){
    //     cout<<v[i]<<" ";
    // }

//when no initialisation is done...and we have to pushback
  vector<int> v;
  for(int i=0;i<v.size();i++){
     int x;
     cin>>x;
     v.push_back(x);
  }
  for(int i=0;i<v.size();i++){
    cout<<v[i];
  }
}