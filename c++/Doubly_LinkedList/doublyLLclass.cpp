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
 class DLL{          // data structure
    public:
    Node * head;
    Node * tail;
    int size;

    DLL(){              
        head=tail=NULL; 
        size=0;
    }
          void InsertAtEnd(int val){
            Node* temp=new Node(val);
            if(size>0){
                tail->next=temp;
                temp->prev=tail;      //imp extra line added
                tail=temp;
            }
            else head=tail=temp;
            size++;
        }

        void InsertAtHead(int val){          //FUNCTION 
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

        void InsertAtIdx(int idx,int val){
            if(idx<0 || idx>size) cout<<"invalid input"<<endl;
            else if(idx==0) InsertAtHead(val);
            else if(idx==size) InsertAtEnd(val);
            else{
                Node* t=new Node(val);
                Node *temp=head;
                for(int i=0;i<=idx-1;i++){
                    temp=temp->next;
                }
                t->next=temp->next;
                temp->next=t;
                t->prev=temp;         //imp fixes
                t->next->prev=t;
            }
            size++;
        }

        int getAtIdx(int idx){
                if(idx<0 || idx>size) {
                    cout<<"invalid idx";
                    return 0;
                }
                else if(idx==0) return head->val;
                else if(idx==size-1) return tail->val;
                else{
                    if(idx<size/2){
                        Node* temp=head;
                    for(int i=1;i<=idx;i++){
                        temp=temp->next;
                    }
                    return temp->val;
                    }
                    else{      //x> size/2
                        Node* temp=tail;
                    for(int i=1;i<size-idx;i++){   //very imp
                        temp=temp->prev;
                    }
                    return temp->val;
                    }
                }
        }

        void deleteAtHead(){
            if(size==0) {
                cout<<"list is empty";
                return ;
            }
            head=head->next;
            if(head!=NULL)head->prev=NULL;
            if(head==NULL) tail=NULL;
            size--;
        }

        void deleteAtTail(){
            if(size==0) {
                cout<<"list is empty";
                return ;
            }
            else if(size==1){
                deleteAtHead();
                return;
            }
            Node* temp=tail->prev;
              
                temp->next=NULL;
                tail=temp;
                size--;
        }

        void deleteAtIdx(int idx){
            if(idx<0 || idx>=size){cout<<"invalid"; return;}
            else if(idx==0) return deleteAtHead();
            else if(idx==size-1) return deleteAtTail();
            else{
                Node* temp=head;
                for(int i=1;i<=idx-1;i++){
                    temp=temp->next;
                }
                temp->next =temp->next->next;
                temp->next->prev=temp;              //imp update
                size--;
            }
        }
 };
 int main(){
    DLL ll;

    ll.InsertAtEnd(30);
    ll.display();
    ll.InsertAtEnd(10);
    ll.display();
    ll.InsertAtHead(90);
    ll.display();
    ll.InsertAtHead(70);
    ll.display();
    ll.InsertAtHead(10);
    ll.display() ;
    ll.InsertAtHead(40);
    ll.InsertAtHead(60);
    ll.InsertAtHead(90);
    ll.InsertAtHead(70);
    ll.display();

    ll.InsertAtIdx(2,80);
    ll.display();

    ll.deleteAtTail();
    ll.display();
    ll.deleteAtHead();
    ll.display();

    ll.deleteAtIdx(2);
    ll.display();

    cout<<ll.getAtIdx(2);
    cout<<endl;
    cout<<ll.getAtIdx(5);
 }