#include<iostream>
#include<climits>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);

    }
    //Selection Sort
    for(int i=0;i<n-1;i++){
        int min=INT_MAX;
        int minidx=-1;
        for(int j=i;j<n;j++){
            if(min>v[j]){ min=v[j];
            minidx=j;}
        }
        swap(v[minidx],v[i]);
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}