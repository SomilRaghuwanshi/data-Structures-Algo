#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    int k=3;
    int arr[]={0,-1,-2,3,4,-5,6,7,4,-8};
    int n=sizeof(arr)/sizeof(arr[0]);
    //queue of all the negative idx
    queue<int> q;
    for(int i=0;i<n;i++){
        if(arr[i]<0) q.push(i);
    }
    vector<int>ans;
    int i=0;
    while(i+k <= n){
        while(q.size()>0 && q.front()<i) q.pop();
        if(q.size()==0) ans.push_back(0);    //queue hi khali ho gyi hai
        if(q.front() >= i+k) ans.push_back(0);
        else if(q.front()>=i && q.front() <i+k) ans.push_back(arr[q.front()]);

        i++;
    }
    
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
