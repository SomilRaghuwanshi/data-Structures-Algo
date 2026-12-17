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
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    //assumin 1 based indexing
    vector<int> col(n+1,-1);
    bool check=true;
    queue<int> q;
    q.push(1);
    col[1]=0; 

    while(!q.empty()){
    int node= q.front();
    q.pop();

    for(auto it : adj[node]){
        //if the neighbour is not visited yet
        if(col[it]==-1){
            col[it]= !col[node];    // 0->1 || 1->0;
            q.push(it);
        }
        else if(col[it]==col[node]){
            check=false;
            break;
    }
    }
}
 cout<<check;
}