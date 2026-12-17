#include<iostream>
#include<vector>
using namespace std;

class Node{       //user defined data type
public:
    int val;
    Node* next;
    Node(int val){
    this->val=val;
    this->next=NULL;
}
};
class Stack{         //user defined data structure
    public:

   Node * head;
   int size=0;
    Stack(){
        head= NULL;
        size=0;
    }

    void push(int val){
        Node * temp=new Node(val);
        temp->next=head;
        head=temp;
        size++;
    }
    void pop(){
        if(head==NULL) {
            cout<<"Error empty stack";
            return ;
        }
        head=head->next;
        size--;
    }
    int top(){
        if(head==NULL){
            cout<<"empty stack";
            return -1;
        }
        return head->val;       //last element
    }
    void displayRev(){        //reverse display
        Node*temp=head;
        while(temp){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    //to print in normal form.

    void print(Node* temp){        
        if(temp==NULL) return;
            print(temp->next);
            cout<<temp->val<<" ";
    }
    void display(){
        Node* temp=head;
        print(temp); 
        cout<<endl;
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
cout<<s.size;
cout<<endl;
cout<<s.top();
cout<<endl;
s.displayRev();
s.display();
}