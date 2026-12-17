#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class DisjointSetUnion{
public:

    int n;
    vector<int> par, rank;

    DisjointSetUnion (int n){
        this->n= n;

        for(int i=0;i<n;i++){
            par.push_back(i);
            rank.push_back(0);
        }
    }

    //union function
    void unionByRank(int a, int b){
        int parA= find(a);
        int parB=find(b);

        if(parA == parB) return;            //already unka union ho chuka hai

        if(rank[parA]== rank[parB] ){      //case 1
            par[parB] =parA;
            rank[parA]++;
        }

        else if(rank[parA] > rank[parB])       //case 2
            par[parB] = parA;

        else                    //case 3
            par[parA] = parB;
    }

    int find(int x){
        if(par[x]==x) return x;

        return find(par[x]);              //recursive function

        return par[x] =find(par[x]);              //path compression

    }
};

int main(){

    int n,m;
    cin>>n>>m;
    //adj list is given
    vector<vector<pair<int,int>>> adj(n);

    for(int i=0;i<m;i++){
        int u,v,wt;
        cin>>u>>v>>wt;

        adj[u].push_back({v,wt});
        adj[v].push_back({u,wt});
    }

    //kruskal's algorithm starts

    vector<pair<int, pair<int, int>>> edges;
    for(int i=0;i<n;i++){
        for(auto x: adj[i]){
            int node = i;
            int wt= x.second;
            int adjNode =x.first;

            edges.push_back({wt, {node, adjNode}});
            //ye do do bar same edges pass krdega sinmce its a un deirectional graph
            // 5,1,2
            // 5,2,1
            //but humara DSU inko neglect krr dega and only kisi ek ko hi use krega.....
        }
    }

    sort(edges.begin(), edges.end());

    int mstWt=0;

    DisjointSetUnion dsu(n);
    for(auto x: edges){
        int wt= x.first;
        int node = x.second.first;
        int adjNode= x.second.second;

        if(dsu.find(node) != dsu.find(adjNode)){
            mstWt+= wt;
            dsu.unionByRank(node, adjNode);
        }
    }
        cout<< mstWt;
}