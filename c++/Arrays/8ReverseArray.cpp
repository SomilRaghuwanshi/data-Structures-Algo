#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){

int b;
cin>>b;
vector<int>v;
for(int i=0;i<b;i++){
  int x;
  cin>>x;
  v.push_back(x);
}
//  REVERSE
int i=0;
int j=v.size()-1;
//swap v[i] v[j] by "while loop"
// while(i<=j){
// int temp = v[i];
// v[i]=v[j];
// v[j]=temp;
// i++;
// j--;
// }

// for(int i=0;i<v.size();i++){
//   cout<<v[i]<<" ";
// }

//swap v[i] & v[j] by "For loop"

for(int i=0,j=v.size()-1;i<=j;i++,j--){
  int temp = v[i];
 v[i]=v[j];
  v[j]=temp;
}
 for(int i=0;i<v.size();i++){
   cout<<v[i]<<" ";
 }

 //  built in function for reversing in vectors
//  reverse((v.begin()),(v.end())); //  #include<algorithm> is imp.

//  for(int i=0;i<v.size();i++){
//    cout<<v[i]<<" ";
//  }        
}
