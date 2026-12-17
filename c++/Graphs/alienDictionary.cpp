#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
    //input
    int n;         //no. of words
    int k;        //no. of chars
    cin>>n>>k;

    vector<string> dict;
    for(int i=0;i<n;i++) {
        string s;
        cin>>s;
        dict.push_back(s);
    }

    //SOLUTION
    // generating the graph adj list

    vector<vector<int>> adj(k);
    for(int i=0;i<n-1;i++){
        string s1=dict[i];
        string s2= dict[i+1];

        for(int j=0;j<min(s1.length(), s2.length());j++){        //char to integers
            if(s1[j] != s2[j]){
                adj[s1[j]-'a'].push_back(s2[j]-'a');         //s1 appers before s2
                break;
            } 
        }
    }

    //applying TOPO sort.
    queue<int> q;
    vector<int> InDeg(k);
    
    for(int i=0;i<k;i++){
        for(auto x: adj[i]) InDeg[x]++;
    }

    for(int i=0;i<k;i++){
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

    //strong the answer.
    
    string result="";
    for(int i=0;i<ans.size();i++) result += (ans[i] + 'a') ;   //interger to char.
    cout<<result;
}