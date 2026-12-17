// good question with imp use of llong_min.....(should reattach later..)
// class Solution {
// public:
//     int thirdMax(vector<int>& nums) {
//         int n=nums.size();
//         long long max1=LLONG_MIN,max2=LLONG_MIN,max3=LLONG_MIN;
//         for(int i=0;i<n;i++){
//             if(max1<nums[i]) max1=nums[i];

//         }for(int i=0;i<n;i++){
//             if(nums[i]!=max1 && max2<nums[i]) max2=nums[i];
            
//         }for(int i=0;i<n;i++){
//             if(nums[i]!=max1 && nums[i]!=max2 && max3<nums[i])  max3=nums[i];
            
//         }
//         if(max3 == LLONG_MIN)
//             return max1;

//         return max3;
//     }
// };