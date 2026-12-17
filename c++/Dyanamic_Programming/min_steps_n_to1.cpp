#include<iostream>
#include<vector>
#include<climits>
using namespace std;
#define inf INT_MAX

 vector<int> dp(1000,-1);
int func(int n){       //memorization
    if(n==1) return 0;
    if(n==2 || n==3) return 1;
    if(dp[n] !=-1) return dp[n];
    
return dp[n]= 1+ min(func(n-1), min((n%2==0) ? func(n/2) : inf , (n%3==0) ? func(n/3): inf));
}

int func2(int n){       //tabulation
    dp[1] = 0;
    dp[2] = dp[3] = 1;
    for(int i=4 ;i<=n;i++){
     dp[i]= 1+ min(dp[i-1], min((i%2==0) ? dp[i/2]: inf , (i%3==0) ? dp[i/3]: inf));   
    }
    return dp[n];
}
int main(){
    int n;
    cin>>n;
   
    cout<<func2(n);
}