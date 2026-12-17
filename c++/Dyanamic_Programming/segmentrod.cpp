#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int solve(int n, int x, int y ,int z, vector<int> &dp){
    if(n==0) return 0;
    if(n<0) return INT_MIN;

    if(dp[n] !=-1) return dp[n];
    int a= 1+ solve(n-x, x,y,z,dp);
    int b= 1+ solve(n-y, x,y,z, dp);
    int c= 1+ solve(n-z, x,y,z, dp);

    return dp[n]=max(a, max(b,c));
}

int solveTab(int n, int x, int y, int z){
    vector<int> dp(n+1, INT_MIN);
    dp[0]= 0;
    for(int i=1;i<=n;i++){
        if(i-x>=0) dp[i]= max(dp[i] ,1+ dp[i-x]);
        if(i-y>=0) dp[i]= max(dp[i] ,1+ dp[i-y]);
        if(i-z>=0) dp[i]= max(dp[i] ,1+ dp[i-z]);
    }
    if(dp[n]<=0) return 0;
    else return dp[n];
}
int main(){
    int n,x,y,z;
    cin>>n>>x>>y>>z;

    vector<int> dp(n+1, -1);
    int ans=solve(n,x,y,z ,dp);
    if(ans<0) cout<<0;
    else cout<<ans;

    // cout<<solveTab(n,x,y,z);
}