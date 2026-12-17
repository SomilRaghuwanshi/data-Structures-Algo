#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int> m;

    m["tv"] =100;        //auto ascendinglt sort....
    m["phone"] =10;
    m["mobiles"] =600;
    m["watches"] =10;

    m.emplace("camera", 50);
    m.insert({"headphones",56});

    for(auto p:m){              //auto detects it to be a pair.
        cout<<p.first<<" "<<p.second<<endl;
    }
cout<<endl;
    cout<<m.count("tv")<<endl;

    cout<<m["tv"]<<endl;

    m.erase("headphones");
    for(auto p:m){             
        cout<<p.first<<" "<<p.second<<endl;
    }
        cout<<endl;
    if(m.find("camera") != m.end()) cout<<"found"<<endl;
    else cout<<"not found"<<endl;
}