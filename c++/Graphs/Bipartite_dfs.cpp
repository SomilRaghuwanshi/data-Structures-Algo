#include<iostream>
#include<vector>
#include<queue>
using namespace std;

bool dfs(int node,int color, vector<vector<int>>& adj, vector<int>& col){
    col[node] =color;
    for(auto it : adj[node]){
        if(col[it]==-1){
            if(dfs(it, !color, adj, col)==false) return false;
        }
    }
    return true;
}

int main(){
    int n,m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
   
    for(int i=0;i<m;i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> col(n+1,-1);
     bool check= true;
    for(int i=1;i<=n;i++){
        if(col[i]==-1){
            if(dfs(i,0,adj, col)==false){
                check= false;
                break;
            }
        }
    }
    cout<<check;
}