// #include<iostream>                  //brute force method  O(n*k)
// #include<vector>
// using namespace std;
// int main(){      
// int arr[]={2,-3,4,4,-7,-1,4,-2,6};
// int n=9;
// vector<int>v;
// for(int i=0;i<9;i++){
//     for(int j=i;j<i+3;j++){
//         if(arr[j]<0) {v.push_back(arr[j]);break;}
//     }
// }

// for(int i=0;i<v.size();i++){
//     cout<<v[i];
// }
// }

#include<iostream>              //by sliding window method. O(n).
#include<vector>
using namespace std;
int main(){      
int arr[]={2,3,4,-4,-7,-1,4,-2,6};
int n=9;
int k=3;
int ans[n-k+1];                         //always n-k+1 size hi rahega.
    int p=-1;
    for(int i=0;i<k;i++){     //loop to find 1st neg of first window of length k.
        if(arr[i]<0){
            p=i;
            break;
        }
    }
    if(p==-1) ans[0]=1;           //no neg fount in first window
    else ans[0]=arr[p];
        //sliding window
        int i=1;
        int j=k;
        while(j<n){
            if(p>=i) ans[i]=arr[p];
            else{
                 p=-1;               //ho skta hai ki iss window me bhi koii neg na ho
                for(int k=i;k<=j;k++){
                    if(arr[k]<0){
                        p=k;
                        break;
                }
            }
            if(p!=-1) ans[i]=arr[p];
            else ans[i]=1;          //neg nahi mila to 1 daal do.
        }
        i++;j++;
        }
        for(int i=0;i<n-k+1;i++){
            cout<<ans[i]<<" ";
        }
}