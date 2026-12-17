#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    // while(st.size()>0){
    //     cout<<st.top()<<" ";               //here we loose our data
    //     st.pop();
    // }
//using estra space for temp stack
//Print function.
stack<int>temp;
while(st.size()>0){ 
        cout<<st.top()<<" ";
        int x=st.top();
        st.pop();
         temp.push(x);
}
cout<<endl;
//putting elements back to st from temp
while(temp.size()>0){
    int x=temp.top();
    cout<<x<<" ";                 //we can also print in reverse order
    temp.pop();
    st.push(x);
}
}