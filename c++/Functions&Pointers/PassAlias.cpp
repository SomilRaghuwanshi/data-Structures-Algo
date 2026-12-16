#include<iostream>
using namespace std;
//void swap(int &a,int &b){     //swapping nhi ho rgi hai...
void swap(int &a,int &b){       //EK Change kiya or hone lagiiii
int temp=a;
    a=b;
   b=temp;
   return;
}
int main(){
 int x=9,y=8;
 cout<<x<<" "<<y<<endl;
 swap(x,y);
  cout<<x<<" " <<y;
}