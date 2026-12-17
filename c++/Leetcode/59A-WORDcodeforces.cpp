//MY METHOD

// #include<iostream>
// #include<algorithm>
// #include<string>
// using namespace std;
// int main(){
// string s;
// cin>>s;
// int cap=0;
// int sma=0;
// for(int i=0;i<s.length();i++){
//     if(s[i]>=96 && s[i]<=122) sma++;
//     else cap++;
// }
// if(cap>sma){
// for(int i=0;i<s.length();i++){
//     if(s[i]>=97 && s[i]<=122) s[i]-=32;
// }}
// else{
// for(int i=0;i<s.length();i++){
//     if(s[i]>=65 && s[i]<=90) s[i]+=32;
// }
// }
// for(int i=0;i<s.length();i++){
//     cout<<s[i];
// }
// }

//CHAT GPT method

#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;

    int cap = 0, sma = 0;

    for(int i = 0; i < s.length(); i++){
        if(s[i] >= 'a' && s[i] <= 'z')
            sma++;
        else
            cap++;
    }

    if(cap > sma){
        for(int i = 0; i < s.length(); i++){
            if(s[i] >= 'a' && s[i] <= 'z')
                s[i] -= 32;   // to uppercase
        }
    } else {
        for(int i = 0; i < s.length(); i++){
            if(s[i] >= 'A' && s[i] <= 'Z')
                s[i] += 32;   // to lowercase
        }
    }

    cout << s;
}
