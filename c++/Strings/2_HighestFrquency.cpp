#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
string s;
cin>>s;
int max=0;
for(int i=0;i<s.length();i++){
  char ch=s[i];
  int count=1;     //1 se start krenge.....
  for(int j=i+1;j<s.length();j++){
    if(s[i]==s[j]) count++;
  }
  if(max<count) max=count;
}
  cout<<"the frequncy of the maximum occuring char is : "<<max;
cout<<endl; 

  //To print ht echar as well...
  for(int i=0;i<s.length();i++){
  char ch=s[i];
  int count=1;    
  for(int j=i+1;j<s.length();j++){
    if(s[i]==s[j]) count++;
  }
  if(max==count) cout<<ch<<" : "<<max;
}
  }
  