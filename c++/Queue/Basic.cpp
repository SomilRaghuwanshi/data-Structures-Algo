#include<iostream>
#include<queue>
using namespace std;

void display(queue<int> &q){
    int n=q.size();
    for(int i=1;i<=n;i++){
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
}

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    cout<<q.size();
    cout<<endl;
    cout<<q.back();
    cout<<endl;
    cout<<q.front();
    cout<<endl;
    q.pop();                 // aage se pop hote hain elements.
    cout<<q.front();
    cout<<endl;

    display(q);
    cout<<endl;
}