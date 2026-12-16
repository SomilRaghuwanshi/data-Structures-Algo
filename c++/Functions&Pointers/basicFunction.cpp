#include <bits/stdc++.h>
 using namespace std;
 void abc(int n){
  
     for(int i=1;i<=n;i++){
      for(int j=1;j<=i;j++)
      cout<<"*";
      cout<<endl;
     }
    
 }
 int main( ) {
  abc(3);              //this implies n is 3
  cout<<"4 star triangle";
  abc(4);              //this implies n is 4
  cout<<endl;
  abc(5);              //this implies n is 5
  abc(6);              //this implies n is 6
 }