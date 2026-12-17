#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);

    for(int i=0;i<m;i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);     // adj list for directed graph
    }

    queue<int> q;
    vector<int> InDeg(n+1,0);
    
    for(int i=1;i<=n;i++){
        for(auto x: adj[i]) InDeg[x]++;
    }

    for(int i=1;i<=n;i++){
        if(InDeg[i]==0){
            q.push(i);
        }
    }
    vector<int> ans;
    while(!q.empty()){
        int node= q.front();
        q.pop();
        ans.push_back(node);

        for(auto it: adj[node]){
            InDeg[it]--;
            if(InDeg[it]==0) q.push(it);
        }
    }
    if(ans.size()==n) cout<<false;     // topological sort succesful....no cycle is present there
    else cout<<true;      // incomplete topo sort...cycle is present.

}