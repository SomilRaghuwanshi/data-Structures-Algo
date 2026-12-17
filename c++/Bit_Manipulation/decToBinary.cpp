#include<iostream>
using namespace std;
int decimal(string s){
    int ans=0;
    int n=s.length();
    for(int i=n-1;i>=0;i--){
        int num=s[i]-'0';         //char to int;
        ans+=num*(1<<n-i-1);          //  left shift.
    }
    return ans;
}

  string binary(int x){
    string ans="";
    while(x>0){
        if(x%2==0) ans="0"+ans;          //prepend not append
        else ans="1"+ans;
        x=x/2;
    }
    return ans;
  }
int main(){
    string s="001011";
    int x=18;
    cout<<decimal(s);
    cout<<endl;
    cout<<binary(19);
}