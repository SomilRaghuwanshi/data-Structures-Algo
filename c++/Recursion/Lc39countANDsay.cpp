//not working here but will work on leetcode
#include<iostream>
using namespace std;
string func(int n){
    if(n==1) return "1";
    string s=func(n-1);
    string t="";
    int freq=1;
    char ch=s[0];
    for(int i=1;i<s.length();i++){
        char dh=s[i];
        if(ch==dh){
            freq++;
        }
        else {
            t+=(to_string(freq)+ch);
            freq=1;
            ch=dh;
        }
    }
            t+=(to_string(freq)+ch);     //taaki last wala element jhud sake.

    return t;
   
}
int main(){
    int n;
    cin>>n;
    cout<<func(n);
}