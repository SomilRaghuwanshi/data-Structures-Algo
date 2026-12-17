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
    int pick= val[i] + memo(i+1, wt,n, val, C-wt[i],dp);

    return dp[i][C]= max(pick, skip);

}

    int tabulation(int wt[] ,int val[], int C,int n){           //tabulation  BOTTOM UP

        vector<vector<int>>dp(n, vector<int>(C+1));

        for(int i=0;i<n;i++){
            for(int j=0;j<=C;j++){
                int skip;
                if(i-1>=0) skip= dp[i-1][j];
                else skip=0;

                if(wt[i] >j) dp[i][j]= skip;

                else{
                    int pick =val[i];
                    pick+= (i+1 >=0) ? dp[i-1][j-wt[i]] : 0;

                    dp[i][j] = max(pick, skip);
                }
            }
        }
        return dp[n-1][C];
    }
int main(){
    int val[]= {5,3,9,16};
    int n= 4;
    int wt[]= {1,2,8,10};
    int capacity= 8;

    cout<<solve(0, wt,4, val, capacity);

    //dp
    vector<vector<int>> dp(n+1,vector<int>(capacity+1,-1));
    cout<<memo(0, wt,4, val, capacity, dp);

    cout<<tabulation(wt, val, capacity, 4);
}