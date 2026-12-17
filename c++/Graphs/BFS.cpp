#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
    //let the graph is 1 based indexed....first node is 1 and so on

    int n,m;//nodes, edges
    cin>>n>>m;
    //graph stored in list
    vector<vector<int>> adj(n+1);
    for(int i=0; i<m;i++){
        int u, v;    
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> bfs;

   vector<int> vis(n+1,0);
    vis[1]=1;

    queue<int> q;
    q.push(1);

    while(!q.empty()){
        int node= q.front();
        q.pop();
        bfs.push_back(node);

        for(auto it: adj[node]){
            if(!vis[it]){
                vis[it]=1;
                q.push(it);
            }
        }
    }

    //print the bfs 
    for(int i=0;i<bfs.size();i++) cout<<bfs[i];
}
