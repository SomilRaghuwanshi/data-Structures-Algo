#include<iostream>
using namespace std;

class Vector{
    public:
    int size;
    int capacity;
    int *arr;

    Vector(){         //constructor
        size=0;
        capacity=1;
        arr=new int[1];
    }

    void add(int ele){              //func for pushback
        if(size==capacity) {
            capacity*=2;
            int *arr2=new int[capacity];
            for(int i=0;i<size;i++){
                arr2[i]=arr[i];
            }
            arr=arr2;
        }
        arr[size]=ele;
            size++;
    }
    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void get(int idx){        // to get a particular idx.
        if (size==0) cout<<"array is empty";
        else if(idx<0 || idx>=size) cout<<"invalid index";
          else  cout<< arr[idx];
    }

void remove(){
    if(size == 0) cout << "array is empty\n";
    size--;
}
};
int main(){
    Vector v;        //object
    v.add(10);
    cout<<v.size<<" "<<v.capacity<<endl;
    v.print();
    v.add(12);
    cout<<v.size<<" "<<v.capacity<<endl;
    v.print();
    v.add(11);
    cout<<v.size<<" "<<v.capacity<<endl;
    v.print();
    v.add(7);
    cout<<v.size<<" "<<v.capacity<<endl;
    v.print();
    v.add(98);
    cout<<v.size<<" "<<v.capacity<<endl;
    v.print();
    cout<<endl;
    v.get(2);
    cout<<endl;       
cout << "Size before remove: " << v.size << endl;
    v.remove();
cout << "Size after remove: " << v.size << endl;
    v.print();
    cout<<endl;
}