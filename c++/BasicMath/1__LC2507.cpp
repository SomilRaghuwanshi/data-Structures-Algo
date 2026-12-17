// #include<iostream>            
// #include<cmath>
// using namespace std;

// bool isprime(int x){
//    if(x < 2) return false;
//    for(int i=2;i<=sqrt(x);i++){
//       if(x%i==0) return false;

//    }
//    return true;
// }

//    int function(int n){

//  if(isprime(n))
//   return n;

//    int sum=0;
//    for(int i=1;i<sqrt(n);i++){
//       if(n%i==0 && isprime(i)){        // divisor ke sath sath prime bhi hona chaiye
//          int m=n;
//          while(m%i==0) {           // possible ki n=8 --> so 8 =2,2,2 
//             sum+=i;
//             m/=i;
//          }
//       }
//    }
//    for(int i=sqrt(n);i>=1;i--){
//       if(n%i==0 && isprime(n/i)){        // divisor ke sath sath prime bhi hona chaiye
//          int m=n;
//          while(m%(n/i)==0) {           // possible ki n=8 --> so 8 =2,2,2 
//             sum+=(n/i);
//             m/=(n/i);
//          }
//       }
//    }
//    if(n==sum) return n;     //if n=4, --> 2,2 sum=4 again recursion infinty

//    return function(sum);        //sum ke sath fir se repeat.
//    }
// int main(){      
//   int n;
//   cin>>n;
// cout<<function(n); 
// }


#include<iostream>
using namespace std;

bool isprime(int x){
    if(x < 2) return false;
    for(int i = 2; i * i <= x; i++){
        if(x % i == 0) return false;
    }
    return true;
}

int function(int n){

    if(isprime(n)){
        return n;
    }

    int sum = 0;
 
    for(int i = 2; i * i <= n; i++){
        while(n % i == 0){
            sum += i;
            n /= i;
        }
    }
// By the time the loop ends:
// Either n == 1
// Or n itself is a prime number greater than sqrt(original n)
// And that’s exactly why we write:
    if(n > 1) sum += n;

    return function(sum);
}

int main(){
    int n;
    cin >> n;
    cout << function(n);
}  