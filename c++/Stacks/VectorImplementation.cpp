#include<iostream>
#include<vector>
using namespace std;

class Stack{         //user defined data structure
    public:

    vector<int>v;
    int idx=-1;
    void push(int val){            //no overflow condition
        //very easy no condition required.
        v.push_back(val);
    }
    void pop(){
        if(idx==-1) {
            cout<<"vector is empty";
            return ;
        }
        v.pop_back();
    }
    int top(){
        return v[v.size()-1];       //last element
    }
    int size(){
        return v.size();
    }
};
int main(){
Stack s; 
s.pop();
s.push(1); 
s.push(2);
s.push(3);
s.push(4);
s.push(5);
s.push(6);       //6 push hi nhi hoga and top element 5 hi rahega.
cout<<s.size();
cout<<endl;
cout<<s.top();
}