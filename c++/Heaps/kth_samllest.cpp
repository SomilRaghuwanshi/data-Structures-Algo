#include<iostream>
#include<queue>
using namespace std;
int main(){
    int arr[]={10,20,-4,5,18,7,8,0};
    int n=8;
    int k=4;

    priority_queue<int> pq;
    //priority_queue<int, vector<int>, greater<int>> pq;    // for kth max element

    for(int i=0;i<n;i++){
        pq.push(arr[i]);
        if(pq.size()>k ) pq.pop();
    }
    cout<<pq.top();
}