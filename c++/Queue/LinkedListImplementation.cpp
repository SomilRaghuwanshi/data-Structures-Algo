 #include<iostream>
 using namespace std;
 class Node{              //user defined data type
    public:
    int val;
    Node *next;

    Node(int val){
    this->val=val;
    next=NULL;
 }
 };

 class Queue{         //user defined data tructue
    public:
    Node * head;
    Node * tail;
    int size;

    Queue(){              
        head=tail=NULL; 
        size=0;
    }
          void push(int val){                 //insert at tail -> push
            Node* temp=new Node(val);
            if(size>0){
                tail->next=temp;
                tail=temp;
            }
            else head=tail=temp;
            size++;
        }

        
        void pop(){           //delete at head -> pop
            if(size==0) {
                cout<<"list is empty";
                return ;
            }
            Node* temp=head;

            head=head->next;
            size--;
            delete(temp);
        }

        int front(){
            if(size==0) return -1;
            return head->val;
        }
        int back(){
            if(size==0) return -1;
            return tail->val;
        }

        void display(){
            Node *temp=head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
        int len(){
            return size;
        }
        bool empty(){
        if (size==0) return true;
        return false;
        }

 };
 int main(){
        Queue q;

        cout<<q.empty();
        cout<<endl;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.display();
    q.push(60);
    q.display();
    q.pop();
    q.pop();
    q.display();
    cout<<q.empty();
    cout<<endl;
    cout<<q.len();
 }