#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){           //APN WALA NOT WORKING THAT efficiently...
    //         if(j<=n-i) cout<<" ";
    //         else cout<<j;
    //     }
    //     cout<<endl;
    // }


    // NOW ORIGINAL.....  1            _ _ _       1      
                    //   12            _ _    +    12
                     // 123   -->>     _           123
                     //1234                        1234

    for(int i=1;i<=n;i++){
        //for spaces
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<k;
        }
        cout<<endl;
    }
}