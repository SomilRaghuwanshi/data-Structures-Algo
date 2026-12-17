#include<iostream>
#include<vector>
using namespace std;
int main(){
    cout<<"int ans int pair : ";
    pair<string,int> p={"somil",5};
    cout<<p.first<<" ";
    cout<<p.second<<endl;

    cout<<"int and char pair : ";
    pair<int,char> p2={2,'s'};
    cout<<p2.first<<" ";
    cout<<p2.second<<endl;

    cout<<"pair of int and another pair : ";
    pair<int,pair<int,int>>p3={1,{2,4}};
    cout<<p3.first<<" ";
    cout<<p3.second.first<<" ";
    cout<<p3.second.second<<" "<<endl;

    //vector in pair or pairs in a vector.
    cout<<"vector in a pair : "<<endl;
    vector<pair<int,int>> v={{1,2},{2,3},{3,4}};

    for(auto i:v){
        cout<<i.first<<" "<<i.second<<endl;
    }

    cout<<"pushbak and emplace back : "<<endl;
    v.push_back({4,5});       //pushabck
    v.emplace_back(4,5);  //  emplace automatically forms pair.
    for(auto i:v){
        cout<<i.first<<" "<<i.second<<endl;
    }
}