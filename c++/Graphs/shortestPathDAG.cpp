#include<iostream>
#include<vector>
#include<stack>
#include<climits>

using namespace std;

void topo(int node, vector<int> & vis, vector<vector<pair<int,int> >> & adj, stack<int> & st){
    vis[node]=1;

    for(auto it: adj[node]){
        int x=it.first;
        if(!vis[x]) topo(x, vis, adj, st);
    }

    st.push(node);     //once visited all the adjacent of node...push it in the stack.
}

int main(){
    int n,m;
    cin>>n>>m;

        //marking the adj list
    vector<vector<pair<int,int> >> adj(n);
    for(int i=0; i<m;i++){
        int u, v;
        int edge;
        cin>>u>>v>>edge;
        adj[u].push_back({v,edge});           //storing adjnode, weight in pairs in adjacency list
        
    }
    //topo sort stack 
    vector<int> vis(n,0);
    stack<int> st;

    for(int i=0;i<n;i++){
        if(!vis[i]) topo(i, vis, adj,st);
    }
    //now our atack is ready....now we need distancing

    vector<int> dist(n,INT_MAX);
    
    dist[6]=0;          //let the source node be 6.
    //to take src as input....just replace dist[6] with dist[src].

    while(st.size()>0){
        int node=st.top();
        st.pop();

            for(auto x:adj[node]){

                int v=x.first;
                int wt=x.second;

                dist[v]=min(dist[v],dist[node]+wt);
            
        }
    }
    for(int i=0;i<n;i++){

        if(dist[i]==INT_MAX)        // node was unreachable
            cout<<-1<<" ";
        else
            cout<<dist[i]<<" ";
    }
}
