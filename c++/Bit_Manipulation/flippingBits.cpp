#include<iostream>            
#include<cmath>
using namespace std;
int main(){      
   int n;                   
   cin>>n; 
   int temp=n;
   n= n| (n>>1);
   n= n| (n>>2);
   n= n| (n>>4);
   n= n| (n>>8);
   n= n| (n>>16);
   cout<<(n^temp);
}