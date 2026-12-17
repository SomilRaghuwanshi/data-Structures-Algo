// class Solution {
// public:
//     string toLowerCase(string s) {
//         int n=s.length();
//         string ans="";
//         for(int i=0;i<n;i++){
//             int x=(char)s[i];
//             char ch=(int)(32+s[i]);
//             if(x >=65 && x<=90) 
//                 ans+=ch;
//                 else ans+=s[i]; 
//         }
//         return ans;
//     }
// };

// No need of type casting
// class Solution {
// public:
//     string toLowerCase(string s) {
//         string ans = "";

//         for (int i = 0; i < s.length(); i++) {
//             if (s[i] >= 'A' && s[i] <= 'Z') {
//                 ans += s[i] + 32;
//             } else {
//                 ans += s[i];
//             }
//         }
//         return ans;
//     }
// };
