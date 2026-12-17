#include<iostream>
#include<vector>
using namespace std;

//   MY METHOD
//int main(){

// int b;
// cin>>b;
// vector<int>v1;
// for(int i=0;i<b;i++){
//   int x;
//   cin>>x;
//   v1.push_back(x);
// }

// vector<int>v2;
// for(int i=b-1;i>=0;i--){
// v2.push_back(v1[i]);
// }
// for(int i=0;i<b;i++){
// cout<<v2[i];
// }
//}

//Sir's METHOD


void display(vector<int> &v){
  for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
  }
  cout<<endl;
}
int main(){
vector<int>v1;
v1.push_back(8);
v1.push_back(3);
v1.push_back(4);
v1.push_back(1);
v1.push_back(2);
v1.push_back(9);
v1.push_back(6);
v1.push_back(7);
v1.push_back(5);
v1.push_back(4);

display(v1);

vector<int> v2(v1.size());
for(int i=0;i<v1.size();i++){         //v1.size = v2.size
        //i+j = size-1
        int j=v1.size()-i-1;
        v2[i]=v1[j];
}

display(v2);
}