// class Solution {                     wrong for large inputs.
// public:
//  int signfunc(long long x){
//         if(x>0) return 1;
//         else if(x<0) return -1;
//         else return 0;}
//     int arraySign(vector<int>& nums) {
       
//        long long x=1;
//         for(int i=0;i<nums.size();i++){
//             x=x*nums[i];
//         }
//         return signfunc(x);
//     }
// };
     
// class Solution {                     gpt
// public:
//     int signfunc(long long x){
//         if(x > 0) return 1;
//         else if(x < 0) return -1;
//         else return 0;
//     }

//     int arraySign(vector<int>& nums) {

//         long long x = 1;  // keep as your code, just start from 1

//         for(int i = 0; i < nums.size(); i++){
//             if(nums[i] == 0) return 0;   // IMPORTANT FIX
//             if(nums[i] < 0) x = -x;      // FIX: no multiplication (avoids overflow)
//         }

//         return signfunc(x);  // return result
//     }
// };
