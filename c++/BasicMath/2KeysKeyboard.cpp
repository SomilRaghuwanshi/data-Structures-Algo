#include<iostream>             
#include<vector>                  
#include<cmath>
using namespace std;
int gd(int x){   
//    for(int i=x/2;i>=1;i--){
//       if(x%i==0) return i;
//    }

   //for more efficient code we can use sqrt but it gives smallest divisor.so we will what that smallest divisor and the (laargest divisor = N/smallest).

   for(int i=2;i<=sqrt(x);i++){
        if(x%i==0) return x/i;
   }
   return 1;               // if x is a prime; 
}
int main(){
   int n;
   cin>>n;
   int c=0;
   while(n>1){
    //if(isprime(n)) {c+=n; break;}      for more efficiency
      int highestFactor=gd(n);
      c += (n/highestFactor);
      n=highestFactor;
   }
   cout<<c;
}
