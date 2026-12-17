#include <bits/stdc++.h>
using namespace std;

void func(stack<int>&st){
    if(st.size()==0) return;

    func(st);
    st.pop();
    
    
}
int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    func(st);

    for(int i=0;i<5;i++){
        cout<<st.top();
        st.pop();
    }
}