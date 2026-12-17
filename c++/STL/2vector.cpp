#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    for(int val:v){
        cout<<val<<" ";
    }
    cout<<endl;

     v.insert(v.begin()+1,6);      //(pos,value)
    for(int val:v){
        cout<<val<<" ";
    }
    cout<<endl;

    v.erase(v.begin(), v.begin()+3);  // start->v[0]  and  end->v[2] b'coz v[3]not included.
    for(int val:v){
        cout<<val<<" ";
    }
    cout<<endl;
}