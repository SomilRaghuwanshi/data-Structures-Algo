// //here we have making 3 extra arrays.
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){      
// int n;
// cin>>n;
// int arr[n]={1,2,3,4};
// for(int i=0;i<n;i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;
//    int pre[n];
//    int suf[n];
//    int ans[n];
//    //prefix array
//    int p=arr[0];        //initilize p to the first ele of array.
//    pre[0]=1;
//    for(int i=0;i<n;i++){
//     pre[i]=p;
//     p*=arr[i];
//    }
//      //suffix array
//    p=arr[n-1];        // initialize p to the last ele of array.
//    suf[n-1]=1;
//    for(int i=n-2;i>=0;i--){
//    suf[i]=p;
//    p*=arr[i];
//    }
//    //answer array.
//    for(int i=0;i<n;i++){
//     ans[i]=pre[i]*suf[i];
//    }
//    for(int i=0;i<n;i++){
//     cout<<ans[i]<<" ";
//    }
// }

//adjusting in just array....by modifying suffix array into answer array.or vice versa
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){      
// int n;
// cin>>n;
// int arr[n]={1,2,3,4};
// for(int i=0;i<n;i++){
//     cout<<arr[i]<<" ";
// }
// cout<<endl;
//    int pre[n];
//    int suf[n];
//       //prefix array
//    int p=arr[0];
//    pre[0]=1;
//    for(int i=0;i<n;i++){
//     pre[i]=p;
//     p*=arr[i];
//    }
//      //suffix array
//    p=arr[n-1];
//    suf[n-1]=1;
//    for(int i=n-2;i>=0;i--){
//    suf[i]=p;
//    p*=arr[i];
//    }
//    //suffix arry into answer array.
//    for(int i=0;i<n;i++){
//     suf[i]=pre[i]*suf[i];
//    }
//    for(int i=0;i<n;i++){
//     cout<<suf[i]<<" ";
//    }
// }

#include<iostream>
#include<algorithm>
using namespace std;
int main(){      
int n;
cin>>n;
int arr[n]={1,2,3,4};
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
   int pre[n];
 
   //prefix array
   int p=arr[0];
   pre[0]=1;
   for(int i=0;i<n;i++){
    pre[i]=p;
    p*=arr[i];
   }
//fantastic method with only forming 1 extra array.
   p=arr[n-1];
   for(int i=n-2;i>=0;i--){
   pre[i]*=p;
   p*=arr[i];
   }

   for(int i=0;i<n;i++){
    cout<<pre[i]<<" ";
   }
}

