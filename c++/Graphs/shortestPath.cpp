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
    //DijkstrasAlgo
    priority_queue<pair<int, int >, vector<pair<int, int>>, greater<pair<int, int>> > pq;
    vector<int> dist(n, INT_MAX);
    dist[0]=0;         //cn be used for dist[strat]=0 is different st point is given in the question
    vector<int> parent(n);
    for(int i=0;i<n;i++) parent[i]=i;

    pq.push({0,0});

    while(!pq.empty()){
        int node= pq.top().second;
        int dis=pq.top().first;
        pq.pop();

        for(auto x: adj[node]){
            int adjNode = x.first;
            int edgeWeight = x.second;
            if(dis+ edgeWeight < dist[adjNode]){

                dist[adjNode]=dis+ edgeWeight;
                parent[adjNode]= node;

                pq.push({dist[adjNode], adjNode});
            }
        }
    }
    // path extration
    if(dist[n-1]==INT_MAX){               //n-1 is the ending pos. for 0 based idxing
                                            // n hota agar hum 1 based idxing lete to.
        cout<<"pahuch hi nahi skte end tak";
        return 0;
    }

    vector<int> path;
    int target =n-1;
    while(parent[target] != target){
        path.push_back(target);
        target=parent[target];
    }
    path.push_back(0);      //at the end push back the strating node also;

    reverse(path.begin(), path.end());

    for(int i=0;i<path.size();i++) cout<<path[i]<<" ";
}