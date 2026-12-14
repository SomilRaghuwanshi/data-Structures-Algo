#include<iostream>
using namespace std;
int main (){
int n;
cout<<"Enter a number : ";
cin>>n;
// for(int i=2;i<n;i++){             //i<=n-1
//     if(n%i==0) cout<<"composite";
//     else cout<<"prime";
//     break;                //necessary nahi to loop bar bar chalega and ptime/composite 5-6bar likha ayega
// }


//Professsional Way.......

bool flag =true;    // true means prime
for(int i=2;i<=n-1;i++){
    if(n%i==0){
        flag=false;
       break;
    }
}
if(n==1) cout<<"1 is neither prime nor composite";
else if(flag==true) cout<<n<<" is prime";
else cout<<n<<" is composite";
}