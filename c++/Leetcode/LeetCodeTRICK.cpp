#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    int ans[2*n];
    for(int i=0;i<2*n;i++){
        if(i<n) ans[i]=arr[i];
        else ans[i]=arr[i-n];
    }

    
    for(int i=0;i<2*n;i++){
        cout<<ans[i]<<" ";
    }   

}


//   LEETCODE WONDERFULL PROBLEM TRICK WHICH ACN BE USED IN MANY LACED

#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int nums[n];
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    int ans[2*n];
    for(int i = 0; i < 2*n; i++){
        ans[i] = nums[i % n];          // clean trick
    }

    for(int i = 0; i < 2*n; i++){
        cout << ans[i] << " ";
    }

    return 0;
}
