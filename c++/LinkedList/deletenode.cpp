#include<iostream>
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
void display(Node * head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl;
}
    // ho skta hai ki head ko hi delete krna ho tb pehle wala nhi chalega function
    Node* deletenode(Node* head, Node* target){   
        
        if(head==target){
            head=head->next;
            return head;
        }
    Node* temp=head;
    while(temp->next!=target){
        temp=temp->next;
    }
    temp->next=temp->next->next;
    return head;
}

Node* deletenodebyvalue(Node* head, int value) { // when value ig given   
        
        if(head->val==value){
            head=head->next;
            return head;
        }
    Node* temp=head;
    while(temp->next->val!=value){      //  temp ki next ki value
        temp=temp->next;
    }
    temp->next=temp->next->next;
    return head;
}

int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    Node* e=new Node(50);

    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;

    display(a);
    Node* head=a;            //important update.
    head=deletenode(head,a);
    display(head);          //display ehad krna hai na ki display a.
    head=deletenodebyvalue(head,40);
    display(head);
}