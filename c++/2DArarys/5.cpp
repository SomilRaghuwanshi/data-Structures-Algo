//we cant use directly applying for loop directly in the wholoe matrix as it will result in TLE on LeetCode....


#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n,m;
  cout<<"enetr rows ans cols : ";
  cin>>n>>m;
  
  int target;
  cout<<"enter target element " ;
  cin>>target;

vector<vector<int>> v(n,vector<int>(m));
cout<<"enter matrix elements : ";
for(int i=0;i<n;i++){
  for(int j=0;j<m;j++){
    cin>>v[i][j];
  } 
  }
  
  int i=0;
  int j=m-1;
  while(i<=n-1 && j>=0){
    if(v[i][j]==target){
       cout<<"true";
        return 0;
      } 
    else if(v[i][j]>target) j--;
    else i++;
  }
  cout<<"false";
}