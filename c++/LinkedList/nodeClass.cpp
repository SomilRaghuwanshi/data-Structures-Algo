#include<iostream>            //with node class
using namespace std;
class Node{           
    public: 
    int val;              //1st part of node
    Node* next;          // 2nd part of node
};
int main(){
    Node a;
    a.val=10;
    Node b;
    b.val=20;
    Node c;
    c.val=30;
    Node d;
    d.val=40;
    //2nd part me abhi ke liye null de dete hai phir next node ka address store krwa denge.
    a.next=NULL;
    b.next=NULL;
    c.next=NULL;
    d.next=NULL;

    //forming linked list
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = NULL;

}