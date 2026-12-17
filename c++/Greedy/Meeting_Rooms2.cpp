#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

    int solve(vector<vector<int>> &time){
        int ans=0;
        int rooms=0;

        vector<int> start;
        vector<int>ending;

        for(int i=0;i<time.size();i++){
            start.push_back(time[i][0]);
            ending.push_back(time[i][1]);
        }
        sort(start.begin(), start.end());
        sort(ending.begin(), ending.end());

        int i=0;
        int j=0;
        while(i< start.size() && j< ending.size()){
            if(start[i] < ending[j]){        //new meeting started.
                rooms++;
                ans=max(ans,rooms);
                i++;
            }
            else if(start[i] > ending[j]) {        //one meeting ended.
                rooms--; 
                j++;
            }
            else{
                i++;j++;
            }
        }
        return ans;
    }
int main(){
    vector<vector<int>> time = {{1,10},{2,7},{3,19},{8, 12},{10,20},{11,30}};
    
    cout<<solve(time);
    

}