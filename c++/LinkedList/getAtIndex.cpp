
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
            size++;
        }

        int getAtIdx(int idx){                  //FUNCTION
                if(idx<0 || idx>=size) {
                    cout<<"invalid idx";
                    return -1;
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
    ll.InsertAtHead(50);
    ll.display();
    ll.InsertAtIdx(2,20);          
    ll.display();

    cout<<ll.getAtIdx(4);              //fnuction call
 }