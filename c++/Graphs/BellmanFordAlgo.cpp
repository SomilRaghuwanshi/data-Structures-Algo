#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){

    int n,m;//nodes, edges
    cin>>n>>m;
    vector<vector<int>> edges;

    for(int i = 0; i < m; i++){
        int u, v, wt;
        cin >> u >> v >> wt;

        edges.push_back({u, v, wt});
    }

    //Bellman Ford Algorithm
    bool check =false;             //assuming no negative cycle present
    vector<int> dist(n,INT_MAX);
    dist[0]=0;

    for(int i=0;i<n-1;i++){
        for(auto x: edges){
            int u=x[0];
            int v=x[1];
            int wt=x[2];
            if(dist[u] != INT_MAX  && dist[u] + wt < dist[v]) dist[v]= wt+dist[u];
        }
    }

    //check for negative cycle in the nth loop
    for(auto x: edges){
        int u=x[0];
        int v=x[1];
        int wt=x[2];
        if(dist[u] != INT_MAX  && dist[u] + wt < dist[v]) {
            cout<<"negtive cycle exists here";
            check= true;
        }
    }
     if(check==false)   for(int i=0;i<dist.size();i++) cout<<dist[i]<<" ";
}
