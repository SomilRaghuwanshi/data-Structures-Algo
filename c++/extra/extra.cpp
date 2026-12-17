#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];

    int i=0,j=n-1;
    bool s=true;
    int a1=0,a2=0;
    while(i<=j){
        if(s) {
            if(arr[j]>arr[i]) {
                a1+=arr[j--];
            }
            else a1+=arr[i++];
            s=false;
        }
        else {
        if(arr[j]>arr[i]) {
                a2+=arr[j--];
            }
            else a2+=arr[i++];
            s=true;
        }
    }
    cout<<a1<<" "<<a2;
}