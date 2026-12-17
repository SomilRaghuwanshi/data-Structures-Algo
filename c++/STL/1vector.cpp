#include<iostream>
#include<vector>       //to include vector library.
using namespace std;
int main(){
vector<int>v;
v.push_back(1);
v.push_back(2);
v.push_back(3);
v.push_back(4);

vector<int>b(v);          //copy int another b vector.
for(int i:v){           //compressed loop.
    cout<<i<<" ";
}cout<<endl;

cout<<"before popback  ";
for(int i:v){           //compressed loop.
    cout<<i<<" ";
}cout<<endl;

v.pop_back();
cout<<"after popback  ";
for(int i:v){           //compressed loop.
    cout<<i<<" ";
}cout<<endl;

cout<<"before clear size  ";
cout<<v.size();
cout<<"capacity "<<v.capacity()<<endl;
cout<<endl;
v.clear();
cout<<"after clear size  ";
cout<<v.size()<<endl;
cout<<"capacity "<<v.capacity()<<endl;


}