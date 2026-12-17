#include<iostream>             //with parametrised constructor
using namespace std;
class Node{
    public:
    int val; 
    Node* next;

    //constructor
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

void display(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
}
int main(){
    Node*a =new Node(10);
    Node*b =new Node(20);
    Node*c =new Node(30);
    Node*d =new Node(40);
    a->next=b;
    b->next=c;
    c->next=d;
  
     //display any element of LL;
     cout<<a->next->next->next->val;
     cout<<endl;

     //display whole LL;
    Node* temp=a;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }

    //function to display the LL
    display(a);
} 