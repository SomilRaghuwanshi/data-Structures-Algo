#include<iostream>
#include<stack>
using namespace std;

void addBottom(stack<int> &st,int val){
    if(st.size()==0){
     st.push(val);                  //99 is added at bottom i.e. before 1
     return ; 
    }

    int x=st.top();
    st.pop();
    //cout<<x<<" ";          cout nhi krnge or base case me push krdenge
    addBottom(st,val);
    st.push(x);

}
void displayRec(stack<int> &st){
    if(st.size()==0)return;

    int x=st.top();
    st.pop();
    displayRec(st);
      cout<<x<<" ";
    st.push(x);

}

void reverse(stack<int>&st){
    if(st.size()==0) return;
    int x=st.top();
    st.pop();
    reverse(st);
    addBottom(st,x);

}
int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3); 
    st.push(4);
    st.push(5);

    displayRec(st);
    cout<<endl;
    reverse(st);
    displayRec(st);
}