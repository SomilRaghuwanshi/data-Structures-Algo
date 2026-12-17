#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;

    //M-1 graph stored in matrix here.
    int adj[n+1][m+1];
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;

        adj[u][v]=1;
        adj[v][u]=1;
    }
    return 0;

    //M-2 graph stored in list
    vector<vector<int>> Adj(n+1);
    for(int i=0; i<n;i++){
        int u, v;
        cin>>u>>v;
        Adj[u].push_back(v);
        Adj[v].push_back(u);
    }
    return 0;
}
