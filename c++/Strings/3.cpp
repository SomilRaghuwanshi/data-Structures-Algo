#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
string s;
cin>>s;
vector<int>arr(26,0);     //  vector of size 26 with 0 at every index
for(int i=0;i<s.length();i++){
  char ch=s[i];
  int ascii=(int)ch;     //ascii value of the char at index i.
  arr[ascii-97]++;     //increament the vlue from 0 to 1,2,3,4,5....
}
  int max=0;
  for(int i=0;i<26;i++){
    if(max<arr[i]) max=arr[i];
  }
  for(int i=0;i<26;i++){
    if(arr[i]==max) {
      int ascii_value=i+97;
      char ch=(char)ascii_value;
      cout<<ch<<" : "<<max;
       cout<<endl;
    }
   
  }
}