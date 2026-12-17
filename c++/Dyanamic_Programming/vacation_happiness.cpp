#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a,b,c;   //1 2 3 activites happiness
        //input of happiness for 0th day
    cin>>a>>b>>c;
    vector<vector<int>> dp(n, vector<int> (3,0));
    dp[0][0] =a;
    dp[0][1] =b;
    dp[0][2] =c;

    for(int i=1;i<n;i++){
        //input of happiness for i day
        cin>>a>>b>>c;
        //let say ith day-> a activity kri
        dp[i][0]= a + max(dp[i-1][1] ,dp[i-1][2]);
        //let say ith day-> b activity kri
        dp[i][1]= b + max(dp[i-1][0] ,dp[i-1][2]);
        //let say ith day-> c activity kri
        dp[i][2]= c + max(dp[i-1][0] ,dp[i-1][1]);
    }
    cout<< max(dp[n-1][0] , max(dp[n-1][1] ,dp[n-1][2]));
}