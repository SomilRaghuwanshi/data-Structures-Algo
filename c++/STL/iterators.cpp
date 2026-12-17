#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int> v={1,2,3,4,5};
vector<int>::iterator it;      //use this line or simply "auto" after for(.

for(it=v.begin();it!=v.end();it++){        //forward iterator loop
        cout<<*it<<" ";
}
cout<<endl;

for(auto it=v.rbegin();it!=v.rend();it++){   //backward iterator loop.
        cout<<*it<<" ";
}
cout<<endl;
}
