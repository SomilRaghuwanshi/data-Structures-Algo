#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;
string function(string s){
    stack<char>st;
           for(int i=0;i<s.length();i++){
            if(st.size()==0) st.push(s[i]);
            else{
                if(s[i]!=st.top()) st.push(s[i]);
            }
           }
           s="";
           while(st.size()>0){
            s+=st.top();
            st.pop();
           } 
           reverse(s.begin(),s.end());
           return s;
}
int main(){
    string s="aaaabbbcdeeeffgg";
    cout<<s;
    cout<<endl;
    s=function(s);
    cout<<s;
}