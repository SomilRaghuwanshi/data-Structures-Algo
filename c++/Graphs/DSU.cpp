#include<iostream>
#include<vector>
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

    //aise hi ek funtion bana lete hia jo complete par and rank ka vector return krr dega

    void getInfo(){
        for(int i=0;i<n;i++) cout<<par[i]<<" ";
        cout<<endl;
        for(int i=0;i<n;i++) cout<<rank[i]<<" ";
    }
};

int main(){
    DisjointSetUnion dsu(6);          

    dsu.unionByRank(0,2);
    dsu.unionByRank(1,3);
    dsu.unionByRank(2,5);

    cout<<dsu.find(3)<<endl;

    dsu.unionByRank(0,3);
    dsu.unionByRank(0,4);
    
    cout<<dsu.find(3)<<endl;

    dsu.getInfo();

}