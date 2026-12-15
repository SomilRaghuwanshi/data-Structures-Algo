#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
//     for(int i=1;i<=n;i++){             //MY OWN METHOD.....
//      for(int j=1;j<=n;j++){
//          if(j<=n-i) cout<<" ";
//        else
//           cout<<"*";
// }
// cout<<endl;
//     }

       //SIR KA METHOD->>loop+loop

       for(int i=1;i<=n;i++){
        //hashes k loop.
        for(int j=1;j<=n-i;j++){
               cout<<" ";
        }
        //stars ka loop.
        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<endl;
       }
}
