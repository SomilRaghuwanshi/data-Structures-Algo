#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* left;
    Node* right;

    Node(int val){                          //constructor
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
}; 

void displayNth(Node* root, int curr, int level){      //BFS
    if(root==NULL) return;

    if(curr==level) cout<<root->val<<" ";
    displayNth(root->left, curr+1, level);
    displayNth(root->right, curr+1, level);
}
int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);
    //linking the tree
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;

    int n;
    cin>>n;
    displayNth(a,1,n);
    cout<<endl;
    
}