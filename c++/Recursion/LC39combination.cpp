//to avoid repeatition --> yaad rkhna ki agar for ex. ham 3 par hai to 2 ko call na lagye or jab hum 5 prr hai to 2 and 3 ko call nhi lagayee.we will pass an index to handle this.

#include<iostream>
#include<vector>
using namespace std;
void combination(vector<int>v, int arr[], int n, int target,int idx){
    if(target==0){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    if(target<0) return;    
  for(int i=idx;i<n;i++){        //takii idx ke pehle ke elmnts to call hi na lagee
    v.push_back(arr[i]);
    combination(v,arr,n,target-arr[i],i);   //target ko kam krte jayenge.
    v.pop_back();        //next call se element dalne se pehle vector khali bhi to krna h
  }
}
int main(){
    int arr[]={2,3,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int>v;
    combination(v,arr,n,8,0);
}