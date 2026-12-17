#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
//    for(int i=1;i<=sqrt(n);i++){
//         if(n%i==0) cout<<i<<" "<<(n/i)<<" ";
//    }

//for more systematic output
for(int i=1;i<sqrt(n);i++){            // ek bar sqrt me "=" mat lagao.
        if(n%i==0) cout<<i<<" ";
   }
for(int i=sqrt(n);i>=1;i--){          // ek bar laga do "=".
        if(n%i==0) cout<<(n/i)<<" ";
   }
}