#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n]={4,3,2,7,8,2,3,1};

//cyclic sort
vector<int> v;
int i=0;
while(i<n){
    int correctIdx=arr[i]-1;
    if(arr[correctIdx]==arr[i] || correctIdx==i) i++;
    else swap(arr[i],arr[correctIdx]);
}
for(int i=0;i<n;i++){
    if(arr[i]!=i+1) v.push_back(i+1);
}
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
}