#include<iostream>
#include<map>
using namespace std;
int main(){
    multimap<string,int> m;
   m.emplace("tv",45);
   m.emplace("tv",45);
   m.emplace("tv",45);
   m.emplace("tv",45);
    
   for(auto p:m){             
        cout<<p.first<<" "<<p.second<<endl;
    }
cout<<endl;
    //m.erase("tv");         all tv will be erased.

    m.erase(m.find("tv"));

    for(auto p:m){             
        cout<<p.first<<" "<<p.second<<endl;
    }
}