#include<iostream>
using namespace std;
void hanoi(int n, char a,char b,char c){
  if(n==0) return;
  hanoi(n-1,a,c,b);    //  c is acting as helper.
  cout<<a<<"-->"<<c<<endl;    //biggest disc from a to c.
  hanoi(n-1,b,a,c);        //now for a is acting as helper for b to c.
}
int main(){
  int n;
  cin>>n;
  hanoi(n,'A','B','C');
}