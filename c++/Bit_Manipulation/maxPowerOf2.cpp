// #include<iostream>            
// #include<cmath>
// using namespace std;
// int main(){ 
// int n;
// cin>>n;
// int temp;                  // 1st mthod
// while(n!=0){
//     temp=n;
//     n=n&(n-1);
// }
// cout<<temp;
// }

// #include<iostream>            
// #include<cmath>                         // 2nd method
// using namespace std;
// int main(){      
//    int n;
//    cin>>n;
//    int c=0;
//    if(__builtin_popcount(n)==1) c=-1;   //aisa to nhi ki vo pehle se hi power of 2 ho.
//    while(n!=0){
//     c++;
//     n/=2;
//    }
//    cout<<pow(2,c-1);
// }

#include<iostream>            
#include<cmath>
using namespace std;
int main(){      
   int n;
   cin>>n;
   n = n | (n>>1);
   n = n | (n>>2);
   n = n | (n>>4);
   n = n | (n>>8);
   n = n | (n>>16);
   cout<<((n+1)>>1);
}