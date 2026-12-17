#include<iostream>
using namespace std;
class Queue{
    public:
    int f;
    int b;
    int arr[5];

    Queue(){
        f=0;
        b=0;
    }

    void push(int val){
        if(b==5){
            cout<<"Quesue is full \n";
            return;
        }
        arr[b]=val;
        b++;
    }
    void pop(){
        if(f-b==0){                    // f-b is basicallt size
            cout<<"Quesue is empty \n";
            return;
        }
        f++;
    }

    int front(){
         if(f-b==0){                    // f-b is basicallt size
            cout<<"Quesue is empty\n";
            return -1;
        }
        return arr[0];
    }

    int rear(){
         if(f-b==0){                    // f-b is basicallt size
            cout<<"Quesue is empty \n";
            return -1;
        }
        return arr[b-1];
    }

    bool empty(){
        if(f-b==0) return true;
        else return false;
    }

    void display(){
        for(int i=f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    Queue q;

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
    q.empty();
}