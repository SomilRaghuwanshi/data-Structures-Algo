//time complexity=O(n^2)
//Space complexity=O(n)

#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[]={19,12,23,8,16};
    int n=5;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int x=0;
    vector<int>v(5,0);    //0 mean not visited yet;
    for(int i=0;i<5;i++){
        int min=INT_MAX;
        int minindex=-1;
        for(int j=0;j<n;j++){
            if(v[j]==1) continue;     //1 means already visited
            else{
                if(min>arr[j]){
                    min=arr[j];
                    minindex=j;
                }
            }
        }
        arr[minindex]=x;
        v[minindex]=1;    //thatmeans now it is visited
        x++;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}