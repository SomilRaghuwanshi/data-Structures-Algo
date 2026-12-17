#include<iostream>
#include<vector>
using namespace std;

int solve(int n,  vector<int>& dp){
    if(n==1) return 0;       //n=0 set->[0] no derangement possible
    if(n==2) return 1;       //n=1 set->[0,1]...1 derangement possible [1,0];

    if (dp[n]!= -1)  return dp[n];

    return dp[n]=(n-1) * (solve(n-1,dp) + solve(n-2 ,dp));
}

int solveTab(int n){
    vector<int>  dp(n+1, 0);

    dp[1]=0;
    dp[2]=1;

    for(int i=3;i<=n;i++){
       dp[i]= (i-1)*(dp[i-1] + dp[i-2]);

    }
    return dp[n];
}
int main(){
    int n;
    cin>>n;

    vector<int> dp(n+1 ,-1);
    cout<<solve(n, dp);   //memoization

    cout<<solveTab(n);   //tabulation
}