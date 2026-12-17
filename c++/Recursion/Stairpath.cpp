#include<iostream>
using namespace std;
int stair(int n){
    if(n==2) return 2;               //when 1 and 2 steps can be climbed at a time
   if(n==1) return 1;
   return stair(n-1)+stair(n-2); 

//     if(n==3) return 4;     //3 steps can also be climed in one way
//    if(n==2) return 2;
//    if(n==1) return 1;
//    return stair(n-1)+stair(n-2)+stair(n-3);
}
int main(){
    int n;
    cin>>n;
    cout<<stair(n);
}