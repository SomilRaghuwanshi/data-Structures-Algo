#include<iostream>
#include<vector>
using namespace std;
// int main(){
//     vector<int>v;
// v.push_back(4);
// v.push_back(5);
// v.push_back(6);
// v.push_back(9);
// v.push_back(8);
// v.push_back(7);
// v.push_back(2);

// int x,y;
// cout<<"Enter pair of number in which you want to reverse the array : ";
// cin>>x>>y;
// int i=x;
// int j=y;

// while(i<=j){
//     int temp =v[i];
//     v[i]=v[j];
//     v[j]=temp;
//     i++;
//     j--;
// }
// for(int i=0;i<v.size();i++){
//    cout<<v[i]<<" ";
//  }
// }

//     MAKING IT AS A FUNTION(important)

void fullReverse(vector<int>&v){
      int i=0;
      int j=v.size()-1;
        while(i<=j){
        int temp =v[i];
       v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
  }
    return;
}

void display(vector<int> &v){
  for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
  }
  cout<<endl;
}

void reversepart(int i,int j,vector<int>&v){        //"&" is most imp here.....
    while(i<=j){
    int temp =v[i];
    v[i]=v[j];
    v[j]=temp;
    i++;
    j--;
    }
    return;
}

int main(){
vector<int>v;
v.push_back(8);
v.push_back(3);
v.push_back(4);
v.push_back(1);
v.push_back(2);
v.push_back(9);
v.push_back(6);
v.push_back(7);
v.push_back(5);
v.push_back(4);

display(v);

// fullReverse(v);
// display(v);                  // full reverse fo the array

reversepart(1,5,v);          // reverse of only one part of the array
display(v);
}