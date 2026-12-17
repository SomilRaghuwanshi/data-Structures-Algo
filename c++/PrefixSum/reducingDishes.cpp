//brute force method with O(n^2)....khud se kiya hia ye maine to...!!!!!!(*_*)
// #include<iostream>
// #include<algorithm>
// #include<climits>
// using namespace std;
// int main(){      
// int n;
// cin>>n;
// int arr[n];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// sort(arr,arr+n);
// int m=INT_MIN;
// for(int i=0;i<n;i++){
//     int s=0;
//     int x=1;
//     for(int j=i;j<n;j++){
//         s+=arr[j]*x;
//         x++;
//     }
//     m=max(m,s);
// }
// cout<<m;
// }

//efficient suffix sum problem.
#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
int main(){      
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
   sort(arr,arr+n);
int suf[n];
suf[n-1]=arr[n-1];
for(int i=n-2;i>=0;i--){
    suf[i]=suf[i+1]+arr[i];
}
//find the pivot idx
int idx=-1;
for(int i=0;i<n;i++){
    if(suf[i]>=0){
        idx=i;
        break;
    }
}
if(idx==-1){         //sare negative elemnets hi the 
    cout<<0;
    return 0;
}
//   max sum of like time coefficient
int x=1;
int maxSum=0;
for(int i=idx;i<n;i++){
    maxSum+=(arr[i]*x);
    x++;
}
cout<<maxSum;
}
