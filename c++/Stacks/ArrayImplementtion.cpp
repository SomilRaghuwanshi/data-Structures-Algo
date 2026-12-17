#include<iostream>
using namespace std;

class Stack{         //user defined data structure
    public:

    int arr[5];
    int idx=-1;
    void push(int val){
        if(idx==sizeof(arr)/sizeof(arr[0])-1){
            cout<<"stack is full"<<" ";
            return;
        }
        idx++;
        arr[idx]=val;
    }
    void pop(){
        if(idx==-1) {
            cout<<"array is empty";
            return;
        }
        idx--;
    }
    int top(){
        return arr[idx];
    }
    int size(){
        return idx+1;
    }
    void display(){
            for(int i=0;i<=idx;i++) cout<<arr[i]<<" ";
    }
};
int main(){
Stack s;
s.push(1); 
s.push(2);
s.push(3);
s.push(4);
s.push(5);
s.push(6);       //6 push hi nhi hoga and top element 5 hi rahega.
cout<<s.size();
cout<<endl;
cout<<s.top();
cout<<endl;
s.display();
}