#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string, int> mp;
    pair<string, int> p1;                  //insert
    p1.first ="somil";
    p1.second = 75;
    mp.insert(p1);
    //OR
    mp["SOMIL"]=75;                       //insert

    cout<<mp["SOMIL"];                    //print value from key
    cout<<endl; 

    for(pair<string,int> p: mp){
        cout<<p.first<<" "<<p.second<<endl;
    }
    mp.erase("somil");                       //erase
 
    cout<<mp.size();                  //size
    cout<<endl;
    for(auto p: mp){
        cout<<p.first<<" "<<p.second<<endl;;
    }
}