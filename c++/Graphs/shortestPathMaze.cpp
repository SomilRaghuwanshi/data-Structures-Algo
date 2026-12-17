#include<iostream>
#include<vector>
#include<queue>
#include<climits>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>> nums(n, vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>nums[i][j];
        }
    }

    cout<<"enter source and destination : ";
    int a,b,c,d;
    cin>>a>>b>>c>>d;

    //applying Dijkstras Algorithm
    queue<pair<int,pair<int, int>>> q;
    vector<vector<int>> dist(n, vector<int>(m,INT_MAX));

    q.push({0,{a,b}});

    int nr[]={-1,0,1,0};
    int nc[]={0,1,0,-1};
    bool check= true;                   //return nhi krr skte nai isiliye bool check krna pad rha hai
    while(!q.empty()){
        int dis = q.front().first;
        int x=q.front().second.first;
        int y=q.front().second.second;
        q.pop();

        for(int i=0;i<4;i++){
            int r=x+nr[i];
            int c=y+ nc[i];

            if(r>=0 && c>=0 && r<n && c<m && nums[r][c]==1 && dist[r][c]> dis+1){
                dist[r][c]= dis+1;
                if(r==c && c==d) {
                    cout<<dist[r][c];
                    check=false;
                    break;
                }
                q.push({dis+1, {r,c}});
            }
        }
    }
    if(check) cout<<-1;
}
