#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){

//Floyd Warshall Algorithm
    //The graph is represented as an cost matrix where each i,j represent the edge weight for i to j, if there is no edge between i to j then -1 is present at i,j.
    int n;
    cin>>n;

     vector<vector<int>> matrix(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cin>>matrix[i][j];
        }

     // Convert -1 to INT_MAX (or a large value)
     //also we cannot go from i to i so all the diagonal will be also 0.
    for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(matrix[i][j]==-1)
            matrix[i][j]=1e9;

        if(i==j)
            matrix[i][j]=0;
    }
}

   
    for(int k=0;k<n;k++){          // path via k;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][k]!=1e9 && matrix[k][j]!=1e9){
                    matrix[i][j]=min(matrix[i][j],
                                     matrix[i][k]+matrix[k][j]);
                }
            }
        }
    }

    // Convert INF back to -1
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(matrix[i][j]==1e9)
                matrix[i][j]=-1;
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cout<<matrix[i][j]<<" ";
        cout<<endl;
    }
}
