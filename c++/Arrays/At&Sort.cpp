#include<iostream>
#include<vector>
#include<algorithm>        //required for sort
using namespace std;
int main(){
vector<int> v;
v.push_back(9);
v.push_back(4);
v.push_back(5);
v.push_back(2);

cout<<v.at(3)<<endl;      // at works same as v[3]

for(int i=0;i<v.size();i++){
    cout<<v.at(i)<<" ";
}
cout<<endl;
//sort means ascending 

sort(v.begin(), v.end());
for(int i=0;i<v.size();i++){
    cout<<v.at(i)<<" ";
}
}