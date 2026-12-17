#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int lcs(string text1, string text2) {
        int m = text1.size();
        int n = text2.size();

        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(text1[i-1] == text2[j-1])
                    dp[i][j] = 1 + dp[i-1][j-1];
                else
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }

        return dp[m][n];
    }

    string print_lcs(string a, string b){
        string ans="";
        int m=a.size();
        int n=b.size();

        vector<vector<int>> dp(m+1, vector<int>(n+1, 0));

        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(a[i-1] == b[j-1])
                    dp[i][j] = 1 + dp[i-1][j-1];
                else
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
            // ab dp grid me travel krte hai bottom right se.
            int i=m, j=n;
        while(i>0 && j>0){
            if(a[i-1]== b[j-1]) {
                ans+= a[i-1];
                i--;j--;
            }

            else{
                //check knosi value jyada hai
                if(dp[i-1][j] > dp[i][j-1]) i--;
                else j--;
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
int main(){
    string a= "abcde";
    string b= "abc";

    cout<<lcs(a,b);
    cout<<print_lcs(a,b);
}