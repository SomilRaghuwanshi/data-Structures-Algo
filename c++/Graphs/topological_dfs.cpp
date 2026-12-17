#include<iostream>
#include<vector>
#include<stack>
using namespace std;

    void dfs(int node, vector<int>& vis, stack<int>& st, vector<vector<int>>& adj){
        vis[node]=1;
        for(auto it: adj[node]){
            if(!vis[it]){
                dfs(it, vis, st, adj);
            }
        }
        st.push(node);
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

    stack<int> st;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfs(i, vis, st, adj);
        }
    }
    vector<int> ans;
    while(st.size()>0){
        ans.push_back(st.top());
        st.pop();
    }

    for(int i=0;i<ans.size();i++) cout<<ans[i]<<" ";
}