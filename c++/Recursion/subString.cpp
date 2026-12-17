#include<iostream>
#include<algorithm>
using namespace std;
void printSubset(string ans,string s){
  if(s==""){                 //  s.length()==0
    cout<<ans<<" "; 
    return;
  }
  char ch=s[0];
  printSubset(ans+ch,s.substr(1));
  printSubset(ans,s.substr(1));
}

void printSubset2(string ans,string s,int i){
  if(i==s.length()){                
    cout<<ans<<" "; 
    return;
  }
  char ch=s[i];
  printSubset2(ans+ch,s,i+1);
  printSubset2(ans,s,i+1);
}
int main(){
  string s;
  cin>>s;
  printSubset("",s);      //by 1st method
  printSubset2("",s,0);    //by 2nd method
}