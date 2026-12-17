#include<iostream>
using namespace std;
class Node{
    public:                    //user defined data type
    int val; 
    Node* next;
    Node* prev;

    //constructor
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
 class Deque{          // data structure
    public:
    Node * head;
    Node * tail;
    int size;

    Deque(){              
        head=tail=NULL; 
        size=0;
    }
          void pushBack(int val){                //insert at tail
            Node* temp=new Node(val);
            if(size>0){
                tail->next=temp;
                temp->prev=tail;      //imp extra line added
                tail=temp;
            }
            else head=tail=temp;
            size++;
        }

        void pushFront(int val){          //FUNCTION 
            Node* temp=new Node(val);
            if(size>0){
                temp->next=head;
                head->prev=temp;           ////extra line
                head=temp;
            }
            else head=tail=temp;
            size++;
        }

        void display(){
            Node *temp=head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
        } 

        void popFront(){
            if(size==0) {
                cout<<"list is empty";
                return ;
            }
            head=head->next;
            if(head!=NULL)head->prev=NULL;
            if(head==NULL) tail=NULL;
            size--;
        }

        void popBack(){
            if(size==0) {
                cout<<"list is empty";
                return ;
            }
            else if(size==1){
                popFront();
                return;
            }
            Node* temp=tail->prev;
              
                temp->next=NULL;
                tail=temp;
                size--;
        }

 };
 int main(){
    Deque q;
    q.pushBack(10);
    q.pushBack(20);
    q.pushBack(30);
    q.pushBack(40);
    q.pushBack(50);
    q.display();
    q.popFront();
    q.display();
    q.popBack();
    q.display();
    q.pushFront(70);
    q.pushFront(80);
    q.display();
 }