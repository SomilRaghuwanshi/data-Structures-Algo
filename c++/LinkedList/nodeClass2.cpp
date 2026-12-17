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
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    //forming linked list
    a.next = &b;
    b.next = &c;
    c.next = &d;
    //value of b from a;
    cout<<(*(a.next)).val;
    cout<<a.next->val;            //OR
    cout<<endl;
    //value of c;
    cout<<(*(*a.next).next).val;
    cout<<a.next->next->next->val;    //OR
    cout<<endl;

        //valur of d
    cout<<a.next->next->next->val;
    cout<<endl;

    //though while loop
    Node temp=a;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next==NULL) break;
        temp= *(temp.next);
    }

} 