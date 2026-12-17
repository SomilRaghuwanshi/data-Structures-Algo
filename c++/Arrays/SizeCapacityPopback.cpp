#include<iostream>
#include<vector>
using namespace  std;
int main(){
    vector<int> v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(5);
    v.push_back(7);
    v.push_back(9);
    v.push_back(5);
    v.push_back(8);
    v.push_back(8);
    v.push_back(1);
    v.push_back(2);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    v.push_back(5);

    // for output...we can apply loop

    for(int i=0;i<v.size();i++){     //Size Benefits-> when no. of elements is unknown
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<"Size is : "<<v.size()<<endl;          //equals to no. of elements
    cout<<"capcity is : "<<v.capacity()<<endl;   // independent of no. of elements

    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<"Size is : "<<v.size()<<endl;           //size changed(10) but not capacity(16)
    cout<<"capcity is : "<<v.capacity()<<endl;
}