#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

bool cmp(pair<int, int> &p1 , pair< int, int> &p2){        //profit, wieght
    double r1= (p1.first *1.0) / (p1.second*1.0);
    double r2= (p2.first *1.0) / (p2.second*1.0);                 //custom comparator
    return r1 > r2;
}

double solve(vector<int> &profit , vector<int> &weight ,int W, int n){
    vector<pair<int, int>> arr;
    for(int i=0;i<n;i++){
          arr.push_back({profit[i], weight[i]});
    }

    sort(arr.begin(), arr.end() ,cmp);  //sort by the help of custom comparator

    double ans=0;
    for(auto x: arr){
        if(x.second <= W){
            ans+= x.first;
            W-= x.second;
        }
        else{
            ans+= ((x.first*1.0 )/ (x.second *1.0)) * W;
            W=0;
            break;
        }
    }
    return ans;
}

int main(){
    vector<int> profit= {60, 100,120};
    vector<int> weight= {10, 20,30};
    int W= 50;
    int n= 3;
    cout<<solve(profit, weight, W,n);
}