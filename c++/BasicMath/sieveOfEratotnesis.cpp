#include<iostream>             //count primes less than n.TLE with the basic for loop
#include<vector>                   // and bool is prime method.
#include<cmath>
using namespace std;

void fillSieve(vector<bool> &sieve){      //fn to fill the vector.
      int n=sieve.size()-1;
      for(int i=2;i<=sqrt(n);i++){
         for(int j= i*2;j<=n;j+=i){  // i ke just baad i*2 hi to ayega but if you use 
                                                          //   i*i -->>more fast code;
            sieve[j]=0;               // multiples of i = j and j+=i;
         }
      }
   }
int primes(int n){
   if(n<=2) return 0;
   n=n-1;               //n se chte primes chaiye.
   int c=0;
   vector<bool>sieve(n+1,1);    // means primes.

   fillSieve(sieve);
   sieve[0]=0;
   sieve[1]=0;
   for(int i=2;i<=n;i++){
      if(sieve[i]==1) c++;
   }
   return c;
}
int main(){
   int n;
   cin>>n;
   cout<<primes(n);
}