#include<iostream>
#include<vector>
#include<climits>
using namespace std;

vector<int> getDigits(int n){
    vector<int> v;
    while(n!=0){
        if(n%10 !=0) v.push_back(n%10);
    n/=10;
    }
    return v;
}

vector<int> dp(100005, -1);
int func(int n){
    if(n==0) return 0;
    if(n<=9) return 1;
    if(dp[n] != -1) return dp[n];

    int mini= INT_MAX;
    vector<int> d= getDigits(n);
    for(int i=0;i<d.size();i++){
        mini= min(mini, func(n-d[i]));
    }
    return dp[n]= 1+ mini;
}
int main(){
    int n;
    cin>>n;
    cout<<func(n);
}