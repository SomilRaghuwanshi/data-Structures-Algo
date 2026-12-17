// Kadane’s Algorithm is used to find the maximum sum of a contiguous subarray in O(n) time. The idea is simple: at every index, you decide whether to extend the current subarray or start a new one from that element. You keep updating a running sum (currSum) and track the best answer (maxSum). If the current sum becomes worse than the current element itself, you reset it.

//Kadane = “Should I restart here?”

//can be used when numbers are negative.
//but for sliding window only positive numbers are used.

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> nums={-2,1,-3,4,-1,2,1,-5,4};
        int currSum = nums[0];
        int maxSum = nums[0];

        for(int i = 1; i < nums.size(); i++) {
            currSum = max(nums[i], currSum + nums[i]);
            maxSum = max(maxSum, currSum);
        }

        cout<< maxSum;
    }
