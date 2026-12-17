#include<iostream>
#include<vector>
#include<queue>
#include<climits>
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

    //Dijkstra's Algorithm
    priority_queue<pair<int, int >, vector<pair<int, int>>, greater<pair<int, int>> > pq;

    vector<int> dist(n,INT_MAX);
    dist[0]=0;

    pq.push({0,0});

    while(!pq.empty()){
        int dis=pq.top().first;
        int node=pq.top().second;
        pq.pop();

        for(auto x: adj[node]){
            int adjNode = x.first;
            int edgeWeight = x.second;
            if(dis+ edgeWeight < dist[adjNode]){
                dist[adjNode]=dis+ edgeWeight;

                pq.push({dist[adjNode], adjNode});
            }
        }
    }

    for(int i=0;i<n;i++) cout<<dist[i]<<" ";
}
