#include<iostream>
#include<vector>
#include<set>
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
    set<pair<int, int> > s;

    vector<int> dist(n,INT_MAX);
    dist[0]=0;

    s.insert({0,0});

    while(!s.empty()){
        auto it = s.begin();

        int dis = it->first;
        int node = it->second;

        s.erase(it);

        for(auto x: adj[node]){
            int adjNode = x.first;
            int edgeWeight = x.second;

            if(dis+ edgeWeight < dist[adjNode]){
              if(dist[adjNode] !=INT_MAX) s.erase({dist[adjNode] ,adjNode});

              dist[adjNode] =dis+ edgeWeight ; 
              s.insert({dist[adjNode] ,adjNode});
            }
        }
    }

    for(int i=0;i<n;i++) cout<<dist[i]<<" ";
}
