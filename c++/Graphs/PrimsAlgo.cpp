#include<iostream>
#include<vector>
#include<queue>
#include<climits>
#include<algorithm>
using namespace std;
int main(){

    int n,m;//nodes, edges
    cin>>n>>m;
    vector<vector<pair<int,int>>> adj(n);
    for(int i=0; i<m;i++){
        int u, v, wt;    
        cin>>u>>v>>wt;
       adj[u].push_back({v,wt});
        adj[v].push_back({u,wt}); 
    }
    
    //Prim"s Algorithm
    priority_queue<pair<int, int >, vector<pair<int, int>>, greater<pair<int, int>> > pq;
    pq.push({0,0});          // wt, node

    vector<int> vis(n,0);

    int sum=0;

    while(!pq.empty()){
      int node= pq.top().second;
      int wt= pq.top().first;
        pq.pop();

        if(vis[node]==1) continue;

        vis[node]=1;
        sum+= wt;
        for(auto it: adj[node]){
            int adjNode= it.first;
            int ewt = it.second;

            if(!vis[adjNode]){
                pq.push({ewt, adjNode});
            }
        }
    }

    return sum;
}