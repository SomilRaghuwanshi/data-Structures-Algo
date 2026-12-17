
 #include<iostream>
 using namespace std;
 class Node{              
    public:
    int val;
    Node *next;

    Node(int val){
    this->val=val;
    next=NULL;
 }
 };

 class LinkedList{       
    public:
    Node * head;
    Node * tail;
    int size;

    LinkedList(){              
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

        void InsertAtHead(int val){          //FUNCTION 
            Node* temp=new Node(val);
            if(size>0){
                temp->next=head;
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
            }
        }

        int getAtIdx(int idx){
                if(idx<0 || idx>size) {
                    cout<<"invalid idx";
                    return 0;
                }
                else if(idx==0) return head->val;
                else if(idx==size-1) return tail->val;
                else{
                    Node* temp=head;
                    for(int i=1;i<=idx;i++){
                        temp=temp->next;
                    }
                    return temp->val;
                }
        }

        void deleteAtHead(){
            if(size==0) {
                cout<<"list is empty";
                return ;
            }
            head=head->next;
            size--;
        }

        void deleteAtTail(){
            Node* temp=head;
                while(temp->next!=tail){
                    temp=temp->next;
                }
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
                size--;
            }
        }
 };
 int main(){
    LinkedList ll;

    ll.InsertAtEnd(30);
    ll.display();
    ll.InsertAtEnd(10);
    ll.display();
    ll.InsertAtHead(90);
    ll.display();
    ll.InsertAtHead(70);
    ll.display();

    ll.InsertAtHead(80);
    ll.display();

    ll.deleteAtHead();            //at head
    ll.display();

    ll.deleteAtTail();
    ll.display();

    ll.deleteAtIdx(1);
    ll.display();
 }