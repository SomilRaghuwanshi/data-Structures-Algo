#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){

    int n,m;
    cin>>n>>m;

    vector<vector<pair<int,int>>> adj(n);

    for(int i=0;i<m;i++){
        int u,v,wt;
        cin>>u>>v>>wt;

        adj[u].push_back({v,wt});
        adj[v].push_back({u,wt});
    }

    // {weight, {node, parent}}
    priority_queue<
    pair<int,pair<int,int>>,
    vector<pair<int,pair<int,int>>>,
    greater<pair<int,pair<int,int>>>> pq;

    vector<int> vis(n,0);

    int sum=0;

    pq.push({0,{0,-1}});

    vector<pair<int,int>> mst;

    while(!pq.empty()){

        int wt = pq.top().first;
        int node = pq.top().second.first;
        int parent = pq.top().second.second;
        pq.pop();

        if(vis[node]) continue;

        vis[node]=1;
        sum+=wt;

        if(parent!=-1){
            mst.push_back({parent,node});
        }

        for(auto it: adj[node]){
            int adjNode=it.first;
            int edgeWeight=it.second;

            if(!vis[adjNode]){
                pq.push({edgeWeight,{adjNode,node}});
            }
        }
    }

    cout<<"MST Edges:\n";
    for(auto x:mst){
        cout<<x.first<<" "<<x.second<<endl;
    }

    cout<<"Total Weight = "<<sum;

    return 0;
}