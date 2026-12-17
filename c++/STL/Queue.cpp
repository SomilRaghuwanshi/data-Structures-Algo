#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    while(!q.empty()){         // in -> 1234  also out -> 1234.
    cout<<q.front()<<" ";
    q.pop();
}
}