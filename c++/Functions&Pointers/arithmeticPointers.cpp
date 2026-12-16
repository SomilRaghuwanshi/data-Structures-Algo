#include<iostream>
using namespace std;
int main()
{
//  int x=9,y=8;
//  int * p1=&x;            //*p1 beocmes new name of x.....
//  int * p2=&y;

//  cout<<*p1+*p2;

// int x=7;
// int*ptr =&x;
// cout<<ptr<<endl;      //will give address of x...
// ptr=ptr+1;
// cout<<ptr;           //intitial address + 4bytes.....

// int x=7;
// int*ptr =&x;
// cout<<ptr<<endl;      
// ptr=ptr+1;
// cout<<*ptr;      //will not give any suitable answer...           


int x=7;
int*ptr =&x;
cout<<*ptr<<endl;    
(*ptr)++;                   //x++  (bracket is very imp)
cout<<*ptr;           


}