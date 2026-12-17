//Sort string in decreasing order of values associated after removing  all the elements smaller than Z.

#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
  string arr="";
  cin>>arr;
  int n=arr.length();
  string s="";
  for(int i=0;i<n;i++){
    if(arr[i]>='X') s.push_back(arr[i]);
  }
  sort(s.begin(),s.end());
  cout<<s;
}

  