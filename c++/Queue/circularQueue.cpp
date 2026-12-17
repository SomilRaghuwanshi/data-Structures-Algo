#include<iostream>             //solve 622.
#include<vector>
using namespace std;
class Queue{
    public:
    int f;
    int b;
    int s;                   //size
    vector<int>arr;

    Queue(int val){
        f=0;
        b=0;
        s=0;
        vector<int>v(val);
        arr=v;

    }

    void push(int val){
        if(b==arr.size()){
            cout<<"Quesue is full \n";
            return;
        }
        arr[b]=val;
        b++;
        s++;
    }
    void pop(){
        if(s==0){                    // f-b is basicallt size
            cout<<"Quesue is empty \n";
            return;
        }
        f++;
        s--;
    }

    int front(){
         if(s==0){                    // f-b is basicallt size
            cout<<"Quesue is empty\n";
            return -1;
        }
        return arr[0];
    }

    int rear(){
         if(s==0){                    // f-b is basicallt size
            cout<<"Quesue is empty \n";
            return -1;
        }
        return arr[b-1];
    }

    bool empty(){
        if(s==0) return true;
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
    Queue q(5);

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