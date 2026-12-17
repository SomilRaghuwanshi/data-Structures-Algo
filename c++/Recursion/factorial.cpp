#include<iostream>
#include<vector>
using namespace std;
int fact(int n){
  // basecase
   if(n==0 || n==1) return 1;
   //recursive call
   return n*fact(n-1);          //we know n! = n*(n-1)!
}
int main(){
   int n;
   cin>>n;
   cout<<fact(n);
}