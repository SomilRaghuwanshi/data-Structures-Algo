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

void reorder( queue<int>&q){
    int n=q.size();
    stack<int> st;
    //queue se stack me dal denge "first half" ko
    for(int i=0;i<n/2;i++){           
        st.push(q.front());
        q.pop();
    }
    //stack se queue me dal denge
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
    //bache hue elements (which are technically now first half) ko stack me dal denge
    for(int i=0;i<n/2;i++){            
        st.push(q.front());
        q.pop();
    }

    ////Most imp step (Inetrleave one by one).
    while(st.size()>0){
        q.push(st.top());
        st.pop();
        q.push(q.front());
        q.pop();
    }
    //now we will reverse the queue using the queue.
    for(int i=0;i<n;i++){           
        st.push(q.front());
        q.pop();
    }
    
    while(st.size()>0){
        q.push(st.top());
        st.pop();
    }
}
int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);
    q.push(9);
    q.push(10);

    display(q);

    reorder(q);

    display(q);
   

}