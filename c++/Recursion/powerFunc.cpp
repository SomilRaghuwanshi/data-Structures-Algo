//Power function a^b

#include<iostream>
#include<vector>
using namespace std;
int pow(int n,int m){
   if(m==0) return 1; 
   int p= n*pow(n,m-1);
   return p;
}
int main(){
   int a,b;
   cout<<"enter base number : ";
   cin>>a;
   cout<<"enter exponent number : ";
   cin>>b;
  cout<<a<<" raised to the power "<<b <<" is : "<<pow(a,b);
}