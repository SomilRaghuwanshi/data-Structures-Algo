#include<iostream>
using namespace std;
void swap(int* a,int* b){
int temp=*a;
   *a=*b;
   *b=temp;
   return;
}
// int main(){
//  int x=9,y=8;
//  swap(&x,&y);
//   cout<<x<<" " <<y;
// }

//              OR

int main(){
    int a=9,b=8;
    int* x=&a;
    int* y=&b;
    swap(x,y);
    cout<<a<<b;
}