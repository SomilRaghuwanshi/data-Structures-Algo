#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int> &q){
    int n=q.size();
    for(int i=0;i<n;i++){
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}

void reverseK(int k, queue<int>&q){
    int n=q.size();
    stack<int> st;
    //queue se stack me dal denge
    for(int i=0;i<k;i++){            //k bar loop chalega
        st.push(q.front());
        q.pop();
    }
    //stack se queue me dal denge
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    //bache hue elements ko pop krke vapas push krdenge
    for(int i=0;i<n-k;i++){             //n-k bar loop chalega
        int x=q.front();
        q.pop();
        q.push(x);
    }
}
int main(){
    queue<int> q;
    int k;
    cin>>k;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);

    display(q);

    reverseK(k,q);

    display(q);

}