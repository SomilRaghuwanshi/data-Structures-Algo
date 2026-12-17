#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
   vector<int>fact(n+1,1);
   long long mod=1e9+7;             // long long is necessary (int nhi chalegi).

   for(int i=2;i<=n;i++){
    fact[i]= (i%mod * fact[i-1]%mod ) % mod;       //fact[i] = fact[i-1] * i;
   }
   for(int i=0;i<=n;i++){
    cout<<i<<"! = "<<fact[i]<<endl;;
   }
}