#include<iostream>             //assuming wt of all the edges to be one(1).
#include<vector>
#include<queue>
#include<climits>

using namespace std;


int main(){
    int n,m;
    cin>>n>>m;

        //marking the adj list
    vector<vector<int>> adj(n);
    for(int i=0; i<m;i++){
        int u, v;
        int edge;
        cin>>u>>v>>edge;
        adj[u].push_back(v);           //storing adjnode, weight in pairs in adjacency list
        adj[v].push_back(u); 
    }
        //apply BFS
        queue<int> q;
        vector<int> dist(n,INT_MAX);
        dist[0]=0;
        q.push(0);       //assumin 0 to be the starting point.

        while(!q.empty()){
            int node= q.front();
            q.pop();
            
            for(auto x : adj[node]){

                if(dist[x] == INT_MAX){
                    dist[x] = dist[node] + 1;
                    q.push(x);
                }
            }
        }
    for(int i=0;i<n;i++){

        if(dist[i]==INT_MAX)        // node was unreachable
            cout<<-1<<" ";
        else
            cout<<dist[i]<<" ";
    }
}
