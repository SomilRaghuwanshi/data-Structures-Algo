#include<iostream>
#include<stack>
using namespace std;

void print(stack<int>st){
    stack<int>temp;
while(st.size()>0){
        int x=st.top();
        st.pop();
         temp.push(x);
}
//putting elements back to st from temp
while(temp.size()>0){
    int x=temp.top();
    cout<<x<<" ";                 //we can also print in reverse order
    temp.pop();
    st.push(x);
}
}
   
void pushBottom(stack<int> &st , int val){      //like vector pass by value
    stack<int>temp;                      //khali krr rhe in temp
while(st.size()>0){        //without '"x"'
         temp.push(st.top());
        st.pop();
}
    st.push(val);

    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
   }

void pushIdx(stack<int> &st, int idx, int val){
    stack<int> temp;
    while(st.size()>idx){     //idx tk temp me bhejte raho
        temp.push(st.top());
        st.pop();
    }

    st.push(val);

    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
}
   
int main(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5); 

    print (st);
    cout<<endl;
    pushBottom(st,6);
    print(st);
    cout<<endl;
    pushIdx(st,2,7);
    print(st);
}
