#include<iostream>
using namespace std;
int main(){
int x=122;
cout<<x<<endl;
int* p=&x;
cout<<p<<endl;
cout<<*p<<endl;    //*p is a magical thing....just check it from COPY.
*p=34;          //updatation can be done without using (x).
cout<<x;
}