#include<iostream>
#include<vector>
using namespace std;
 
bool solve(int i, int sum,int n, int arr[], int t){   //recursive Method 1
    if(i==n) {
        if(t == sum) return true;
        else return false;
    }

    bool skip= solve(i+1,sum , n, arr, t);
    bool pick= solve(i+1,sum+ arr[i], n, arr, t);
    return pick || skip;
}

bool solve2(int i,int n, int arr[], int t){     //recursive Method 1
    if(i==n) {
        if(t == 0) return true;
        else return false;
    }

    bool skip= solve2(i+1, n, arr, t);
    bool pick= solve2(i+1, n, arr, t-arr[i]);
    return pick || skip;
}

bool memo(int i,int n, int arr[], int t,  vector<vector<int>>& dp){     //recursive memoization
    if(i==n) {
        if(t == 0) return true;
        else return false;
    }

    if(dp[i][t] !=-1) return dp[i][t];
    bool skip= memo(i+1, n, arr, t, dp);
    bool pick= memo(i+1, n, arr, t-arr[i], dp);
    return dp[i][t]= pick || skip;
}

int main(){
    int arr[]={8,1,2,4};
    int target= 9;
    cout<<solve(0,0,4,arr, target);

    cout<<solve2(0,4, arr, target);

    //dp state i== 0->1 && target == target->0;
    vector<vector<int>>dp(5,vector<int>(5,-1));
    cout<<memo(0,4, arr, target, dp);
}