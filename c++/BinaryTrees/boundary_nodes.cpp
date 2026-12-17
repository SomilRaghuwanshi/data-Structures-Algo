#include<iostream>          //diagram bna ke dekh lena sab kuch work krr rha hai
#include<climits>
#include<queue>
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
Node* construct(int arr[], int n){ 
    queue<Node*> q;
    Node* root= new Node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
        Node* temp= q.front();
        q.pop();
        Node* l;
        Node* r;
        if(arr[i]!=INT_MIN) l=new Node(arr[i]);
        else l=NULL;
        if( j!=n && arr[j]!=INT_MIN) r=new Node(arr[j]);
        else r=NULL;

        temp->left =l;
        temp->right =r;

        if(l!=NULL) q.push(l);
        if(r) q.push(r);

        i+=2;
        j+=2;
    }
    return root;
}
//level order traversal
int levels(Node* root){
        if(root==NULL) return 0;
        return 1+max(levels(root->left), levels(root->right));
}

void nth_level(Node* root, int curr, int level){      
    if(root==NULL) return ;

    if(curr==level) {
        cout<<root->val<<" ";
        return;
    }
    nth_level(root->left, curr+1, level);
    nth_level(root->right, curr+1, level);
}

void display(Node* root){             //BFS
   int n=levels(root);
   for(int i=1;i<=n;i++){
    nth_level(root, 1, i);
    cout<<endl;
   }
}
//left boundry
void leftboundary(Node* root){              //updated pre order
    if(root==NULL) return;
    if(root->left == NULL && root->right ==NULL) return;  //taaki leaf nodes print na ho jaye
    cout<<root->val<<" ";

    leftboundary(root->left);
    if(root->left==NULL) leftboundary(root->right);
    
}
void leaf(Node* root){              //updated pre order
    if(root==NULL) return;
    if(root->left == NULL && root->right ==NULL) cout<<root->val<<" ";

    leaf(root->left);
     leaf(root->right);
}
void rightboundary(Node* root){              //updated pre order
    if(root==NULL) return;
    if(root->left == NULL && root->right ==NULL) return; //taaki leaf nodes print na ho jaye
    //cout<<root->val<<" ";    call ke baad kam karo taaki reverse printing ho jaayeee;

    rightboundary(root->right);
    if(root->right==NULL) rightboundary(root->left);
    cout<<root->val<<" ";
}
int main(){
    //constructing a tree using BFS
    int arr[]={1,2,3,4,5,6,INT_MIN,6,INT_MIN,INT_MIN,7,8,9,INT_MIN,INT_MIN,10,10,10,INT_MIN};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node* root= construct(arr,n);
    //level order display
        display(root);
    cout<<endl;
    //bounadry nodes display
    leftboundary(root);
    leaf(root);
    rightboundary(root->right);
}