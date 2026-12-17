 #include<iostream>
 using namespace std;
 class Node{               //user defined data type.
    public:
    int val;
    Node *next;

    Node(int val){
    this->val=val;
    next=NULL;
 }
 };

 class LinkedList{       //user deined data structure.
    public:
    Node * head;
    Node * tail;
    int size;

    LinkedList(){              //constructure
        head=tail=NULL; 
        size=0;
    }
          void InsertAtEnd(int val){
            Node* temp=new Node(val);
            if(size>0){
                tail->next=temp;
                tail=temp;
            }
            else head=tail=temp;
            size++;
        }

        void display(){//func class ke anadar hi hai...no need of parameters
            Node *temp=head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
 };
 int main(){
    LinkedList ll;
    ll.display();
    ll.InsertAtEnd(30);
    ll.display();
     ll.InsertAtEnd(10);
    ll.display();
    cout<<ll.size;
 }