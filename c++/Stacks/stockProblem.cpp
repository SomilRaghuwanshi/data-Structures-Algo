#include<iostream>
#include<stack>
using namespace std;

int main(){
    int arr[7]={100,80,60,70,60,75,85};

 //   int ans[7];       //by normal method
//     ans[0]=1;
//     for(int i=1;i<7;i++){
//         int co=1;
//         for(int j=i-1;j>=0;j--){
//             if(arr[i]>arr[j]) co++;
//             else break; 
//         }
//         ans[i]=co;
//     }
//     for(int i=0;i<7;i++){
//         cout<<ans[i]<<" ";
// }

stack<int>st;       //by stack method
st.push(0);                   //stack of index.
int preIdx[7];
preIdx[0]=-1;


for(int i=1;i<7;i++){
   while(arr[st.top()]<=arr[i] && st.size()>0) st.pop();
   if(st.size()==0) preIdx[i]=-1;
   else preIdx[i]=st.top();
   st.push(i);
}
for(int i=0;i<7;i++){
    cout<<i-preIdx[i]<<" ";
}
}
