#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    cout<<s.top()<<endl;

    stack<int> s2;
    s2.swap(s);
    cout<<s.size()<<endl;      //size=0
    cout<<s2.size()<<endl;      //size =size of s.
    cout<<s2.top()<<endl;       //top element of s = top elelment of s2.

    while(!s2.empty()){            //in ->1234  & out ->4321....b'coz last in first out fn
        cout<<s2.top()<<" ";
        s2.pop();
    }
}