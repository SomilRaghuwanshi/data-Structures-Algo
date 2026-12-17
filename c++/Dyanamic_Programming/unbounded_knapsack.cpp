#include<iostream>
#include<vector>
using namespace std;

int solve(int i, int wt[],int n, int val[], int C){          //Recursion O(2^n)
    if(i==n) return 0;

    int skip= solve(i+1, wt,n, val, C);
    if(wt[i]> C) return skip;
    int pick= val[i] + solve(i+1, wt,n, val, C-wt[i]);

    return max(pick, skip);

}

int memo(int i, int wt[],int n, int val[], int C, vector<vector<int>>& dp){    //Memoization
    if(i==n) return 0;
                                                      //O(n*c);
    if(dp[i][C] !=-1) return dp[i][C];
    int skip= memo(i+1, wt,n, val, C,dp);
    if(wt[i]> C) return dp[i][C]=skip;
    //int pick= val[i] + solve(i+1, wt,n, val, C-wt[i]);
    int pick= val[i] + memo(i, wt,n, val, C-wt[i],dp);       //0/1 mai i+1 tha

    return dp[i][C]= max(pick, skip);

}
int main(){
    int val[]= {5,3,9,16};
    int n= 4;
    int wt[]= {1,2,8,10};
    int capacity= 8;

    cout<<"0/1 knapsack "<<solve(0, wt,4, val, capacity);
    cout<<endl;
    //dp
    vector<vector<int>> dp(n+1,vector<int>(capacity+1,-1));
    cout<<"unbounded Knapsack "<<memo(0, wt,4, val, capacity, dp);
}