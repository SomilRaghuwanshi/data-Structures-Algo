#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int lcs(string text1, string text2) {
        int m = text1.size();
        int n = text2.size();

        int ans=0;
        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(text1[i-1] == text2[j-1])
                    dp[i][j] = 1 + dp[i-1][j-1];
                else
                    //dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                    dp[i][j]=0;
            ans= max(ans, dp[i][j]);
            }
         }
        return ans;
    }
int main(){
    string a= "abcde";
    string b= "abc";

    cout<<lcs(a,b);
}