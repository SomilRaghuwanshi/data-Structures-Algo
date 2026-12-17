#include<iostream>
#include<vector>
#include<queue>
using namespace std;

bool detect(int st, vector<vector<int>>& adj, vector<int>& vis){

    vis[st] = 1;

    queue<pair<int,int>> q;
    q.push({st,-1});

    while(!q.empty()){

        int node = q.front().first;
        int parent = q.front().second;
        q.pop();

        for(auto adjnode : adj[node]){

            if(!vis[adjnode]){
                vis[adjnode] = 1;
                q.push({adjnode,node});
            }
            else if(adjnode != parent){
                return true;
            }
        }
    }

    return false;
}

bool solve(int n, vector<vector<int>>& adj, vector<int>& vis){  //can be preset in components
    //n is number of nodes.
    for(int i=1;i<=n;i++){

        if(!vis[i]){
            if(detect(i,adj,vis))
                return true;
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

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n+1,0);

    cout << solve(n,adj,vis);
}