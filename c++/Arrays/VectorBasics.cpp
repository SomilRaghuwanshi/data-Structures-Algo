#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int> v;          // no need to mention size....

// vector<int> v(5)      // declation + initilisation

v[0] =2;            // Not recommended....do use below code
v.push_back(2);    //inrserting -> input  // do not use []
v.push_back(3);
v.push_back(5);
v.push_back(9);
v.push_back(26);

//updataion OR accssesing old value -> *(can use[])*
v[1] = 10 ;
cout<<v[0]<<" ";
cout<<v[1];

}