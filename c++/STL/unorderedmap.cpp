#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;
   m.emplace("tv",45);
   m.emplace("watches",32);
   m.emplace("laptop",56);
   m.emplace("phones",60);
    
    for (auto p :m){                    //random arranged data.
        cout<<p.first<<" "<<p.second<<endl;    
    }
    m.pop();
}