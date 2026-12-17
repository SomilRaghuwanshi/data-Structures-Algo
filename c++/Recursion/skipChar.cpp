#include<iostream>
#include<algorithm>
using namespace std;
// void func1(string s,char ch,string ans){     // very high time and space complexity
//   if(s.length()==0){
//     cout<<ans;
//     return;
//   }
//     char x=s[0];
//     if(x==ch) func1(s.substr(1),ch,ans);
//     else func1(s.substr(1),ch,ans+x);
// }

void func2(string ans,string s, int idx,char ch){
  if(idx==s.length()){
    cout<<ans;
    return;
  }
    char x=s[idx];
    if(x==ch) func2(ans,s,idx+1,ch);
    else func2(ans+x,s,idx+1,ch);
}

int main(){
string s;
cin>>s;
char ch;
cin>>ch;
//func1(s, ch,"");
func2("",s,0,ch);
}