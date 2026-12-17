// #include<iostream>            1st method brute force O(n^2).  TLE on leetcode.
// #include<climits>
// using namespace std;

// int main(){      
//     int arr[]={2,3,1,2,4,3};
//     int n=6;
//     int target;
//     cin>>target;

//     int ans=INT_MAX;

//     for(int i=0;i<n;i++){
//         int sum=0;
//         for(int j=i;j<n;j++){
//             sum+=arr[j];
//             if(sum>=target){
//                 ans=min(ans, j-i+1);
//                 break;
//             }
//         }
//     }

//     if(ans==INT_MAX) cout<<0;
//     else cout<<ans;
//}

// #include<iostream>
// #include<algorithm>       //in subarray problems no sorting is allowed beacuse 
// using namespace std;       //after sorting original array is updated and so the   
//                             //orinal subarrays are also mismatched
// int main(){      
//     int arr[]={2,3,1,2,4,3};
//     int n=6;
//     int target;
//     cin>>target;
//     sort(arr,arr+n);
//     reverse(arr,arr+n);
//     int sum=0;
//     int ans=0;
//     for(int i=0;i<n;i++){
//         sum+=arr[i];
//         if(sum>=target){ ans=i+1;break;}
//     }
//     cout<<ans;
// }

//SLIDING WINDOW  O(N) solution;
#include<iostream>            
#include<climits>
using namespace std;

int main(){      
    int arr[]={2,3,1,2,4,3};
    int n=6;
    int target;
    cin>>target;

    int ans=INT_MAX;
    int len=0;
    int sum=0;
    
    int i=0;
    int j=0;               //k to pata nhi hai
    while(j<n){
        sum+=arr[j];
        while(sum>=target){
            len=j-i+1;
            ans=min(ans,len);
            sum-=arr[i];
            i++;
        }
        j++;
    }
    if(ans==INT_MAX) cout<<0;       //sum kabhi target ke equal/greater hua hi nhi.
    else cout<<ans;
} 