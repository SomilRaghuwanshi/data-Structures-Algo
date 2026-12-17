#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
int n;
cin>>n;
vector<string> v(n);
for(int i=0;i<n;i++){
    cin>>v[i];
}
//To take input via pushback method.
// vector<string>v;
// for(int i=0;i<n;i++){
//     string x;
//     cin>>x;
//     v.push_back(x);
// }

if(n==1) cout<<v[0];

sort(v.begin(),v.end()); 
//after sorting we only need to compare the first and last string bcoz if first and last are same then the middle needs to same as they all are in a sorted manner.

string first=v[0];
string last=v[n-1];
string s="";
for(int i=0;i<min(first.size(),last.size());i++){
    if(first[i]==last[i]) 
    s=s+first[i];           //addition of two strings.
    else break;
}
cout<<s;
}
