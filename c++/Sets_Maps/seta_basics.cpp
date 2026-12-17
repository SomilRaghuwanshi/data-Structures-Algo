#include <iostream>
#include<unordered_set>
using namespace std;
int main(){
 unordered_set<int> s;
    s.insert(1);            //insert
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(4);     //no duplicate allowed only unique elements store krta hai
 
    s.erase(1);               //erase

    cout<<s.size();            //size
    cout<<endl;

    //for each loop 
    for(int ele : s){
        cout<<ele<<" ";
    }

    // to find whether a element exists or not.
        int target =2;
    if(s.find(target) != s.end()) cout<<"exists"<<endl;
    else cout<<"not exists"<<endl;
    
}