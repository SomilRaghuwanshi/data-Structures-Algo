#include<iostream>
#include<climits>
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
 
int sum(Node* root){
    if(root==NULL) return 0;

    int leftsum=sum(root->left);
    int rightsum=sum(root->right);
    int ans=root->val + rightsum + leftsum;

    return ans;
//OR
    return root->val + sum(root->left) + sum(root->right);
}

int size(Node* root){
    if(root==NULL) return 0;

    return 1 + size(root->left) + size(root->right);
}

int maxvalue(Node* root){
    if(root==NULL) return INT_MIN; 

    int leftmax=maxvalue(root->left);
    int rightmax=maxvalue(root->right);
    int ans = max(root->val,max(leftmax,rightmax));

    return ans;
    //OR
    return max(root->val,max (maxvalue(root->left) , maxvalue(root->right)));
}

int levels(Node* root){
    if(root==NULL) return 0;

    return 1 + max(levels(root->left) , levels(root->right));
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

    cout<<sum(a);
    cout<<endl;
    cout<<size(a);
    cout<<endl;
    cout<<maxvalue(a);
    cout<<endl;
    cout<<levels(a);
}