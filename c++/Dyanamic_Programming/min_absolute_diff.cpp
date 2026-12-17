#include<iostream>
#include<climits>
#include<vector>
using namespace std;
    int minimumDifference(vector<int>& nums) {
        int tot_sum=0;
        for(int x: nums)
            tot_sum+=x;

        int k=tot_sum;

        vector<vector<bool>> dp(
            nums.size(),
            vector<bool>(k+1,0)
        );

        for(int i=0; i<nums.size(); i++)
            dp[i][0]=true;

        if(nums[0] <= k)
            dp[0][nums[0]]=true;

        for(int i=1; i<nums.size(); i++){

            for(int target=0; target<=k; target++){

                bool not_take = dp[i-1][target];

                bool take = false;

                if(target >= nums[i])
                    take = dp[i-1][target-nums[i]];

                dp[i][target] = not_take || take;
            }
        }

        int ans=INT_MAX;

        for(int i=0; i<=tot_sum/2; i++){

            if(dp[nums.size()-1][i] == true)
                ans = min(ans, abs((tot_sum-i)-i));
        }

        return ans;
    }
int main(){
    vector<int> nums={1,2,3,4,59};
   cout<<minimumDifference(nums);

}

