#include<iostream>
#include<vector>
#include<queue>
using namespace std;

bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int> & path){

    vis[node]=1;
    path[node]=1;

    //traverse in neighbours
    for(auto x :adj[node]){
        if(!vis[x]){
            if(dfs(x, adj, vis, path)==true) return true;
        }
        else if(vis[x]==1 && path[x]==1) return true;
    }

    //at the end while returnig form the end node....remember to unmark the visisted apth.
    path[node]=0;
    return false;
}

bool solve(int n, vector<vector<int>>& adj, vector<int>& vis, vector<int> & path){ 
     //graph can be preset in components
    //n is number of nodes.
    for(int i=1;i<=n;i++){

        if(!vis[i]){
            if(dfs(i,adj,vis,path)==true)  return true;
        }
    }
    return false;
}

int main(){
    int n,m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);

    for(int i=0;i<m;i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);     // adj list for directed graph
    }
    vector<int> vis(n+1,0);
    vector<int> path(n+1, 0);
    cout << solve(n,adj,vis, path);
}