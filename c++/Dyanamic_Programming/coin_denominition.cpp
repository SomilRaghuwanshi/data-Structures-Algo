#include<iostream>
#include<vector>
#include<climits>
using namespace std;

vector<int> coins;
vector<int> dp(100005,-1);
int func(int n){
    if(n==0) return 0;
    if(dp[n] !=-1) return dp[n];

    int ans=INT_MAX;
    for(int i=0;i<coins.size();i++){
        if(n-coins[i] <0) continue;           //let say sum=2 and denomintion are 3,4,5 etc
        ans= min(ans, func(n-coins[i]));         //then we cannot make sum equal to 2
    }
    return dp[n]= 1+ ans;

}
int main(){
    int n, x;
    cin>>n>>x;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        coins.push_back(num);
    }
    cout<<func(x);
}