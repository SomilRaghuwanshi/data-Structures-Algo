#include<iostream>
using namespace std;
int main(){
    int x=23;
    int y=31;
    int z=(x^y); // 8
    cout<<endl;
    cout<<__builtin_popcount(z);
}