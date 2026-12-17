#include<iostream>
#include<queue>
using namespace std;
int main(){
    int arr[]={10,9,8,7,4,70,60,50};
    int n=8;
    int k=4;

    vector<int> ans;
    //we can also update the current aray without creating a new array...try on your own.
    priority_queue<int, vector<int>, greater<int>> pq;    

    for(int i=0;i<n;i++){
        pq.push(arr[i]);
        if(pq.size()>k ) {
            ans.push_back(pq.top());
            pq.pop();
        }
    }
    //heaps ke bache hue elements ko bhi to dalna hai
    while(pq.size()>0){
         ans.push_back(pq.top());
            pq.pop();
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}