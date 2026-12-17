// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;

//     int arr[n];
//     for(int i=0;i<=n-1;i++){
//         cin>>arr[i];
//     }
//     int max=arr[0];
//     for(int i=1;i<=n-1;i++){    // start from i=1.....
//         if(max<arr[i]) max=arr[i];
//     }
    
// }


//another way by [climits]
#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    int max=INT_MIN;
    for(int i=1;i<=n-1;i++){    // start from i=1.....
        if(max<arr[i]) max=arr[i];
    }
    cout<<max;
}