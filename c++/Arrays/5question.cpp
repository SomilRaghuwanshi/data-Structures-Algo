#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int> v;
v.push_back(9);
v.push_back(1);
v.push_back(6);
v.push_back(1);
v.push_back(3);
v.push_back(7);
v.push_back(6);
v.push_back(4);
v.push_back(1);
v.push_back(7);
v.push_back(6);
v.push_back(4);
v.push_back(3);

int x;
cin>>x;
int idx = -1;

//   1st way
// for(int i=0;i<v.size();i++){
//     if(v[i]==x) idx = i;
// }

//     2nd way
for(int i=v.size()-1;i>=0;i--){
    if(v[i]==x){ 
        idx=i;
        break;
}
}
cout<<idx;
}