#include<iostream>
#include<string>
using namespace std;
void(print)(string s,int n){
    if(s.length()==n){
         cout<<s<<endl;
          return;
        }
    print(s+'0',n);
    print(s+'1',n);
}

void Print(string s,int n){          // to generate without repeatition,
    if(s.length()==n){
         cout<<s<<endl;
          return;
        }
    Print(s+'0',n);
    if(s=="" || s[s.length()-1]=='0') Print(s+'1',n);
}
int main(){
    int n;
    cin>>n;
   // print("",n);
    Print("",n);
}