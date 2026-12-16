#include <bits/stdc++.h>
 using namespace std;
//  int fact(int x){
//     int f=1;
//     for(int i=1;i<=x;i++){
//         f=f*i;
//     }
//     return f;
//  }
//  int combination(int x,int y){
//            int ncr=fact(x)/(fact(y)*fact(x-y));
//  }
// int main(){
//     int n;
//     cin>>n;
//     for(int i=0;i<=n;i++){
//        for(int h=0;h<=n-i;h++) cout<<" ";
//         for(int j=0;j<=i;j++){
//             cout<<combination(i,j)<<" ";      //icj
//         }
//         cout<<endl;
//     }
// }


//MOre optimized and short CODE....

int main(){
    int n;
    cin>>n;
    for(int i=0;i<=n;i++){
        int current =1;
        for(int j=0;j<=i;j++){
            cout<<current<<" ";
            int next =current*((i-j)/(j+1));
        }
        cout<<endl;
    }
}