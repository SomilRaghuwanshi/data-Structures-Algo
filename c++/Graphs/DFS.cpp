#include<iostream>
#include<vector>
using namespace std;

 void dfs(int node, vector<vector<int>>& adj, vector<int> & vis, vector<int>&ans){
    vis[node]=1;
    ans.push_back(node);
    //traverse all the neighbours of the node
    for(auto it: adj[node]){
        if(!vis[it]) dfs(it, adj, vis, ans);
    }
   
 }

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    for(int i=0; i<m;i++){
        int u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    //function to return a vector contaning the DFS traversal of a graph
    vector<int> vis(n+1 ,0);

    vector<int> ans;    //list that will containg the dfs traversal order

    dfs(1,adj,vis,ans);
    //print
    for(int i=0;i<ans.size();i++) cout<<ans[i];
}
