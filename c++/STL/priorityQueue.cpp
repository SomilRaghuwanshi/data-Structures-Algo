#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> q;      
   //priority_queue<int,vector<int>,greater<int>> q;   //for reverse order
    q.push(10);
    q.push(2);
    q.push(8);
    q.push(4);

    while(!q.empty()){         // in -> 1234  also out -> 1234.
    cout<<q.top()<<" ";
    q.pop();
}
}