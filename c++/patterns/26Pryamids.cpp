#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;

    //1st METHOD

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n-i;j++)
    //     cout<<"  ";
    //     for(int k=1;k<=i;k++) cout<<" *";
    //     for(int h=2;h<=i;h++) cout<<" *";
    //     cout<<endl;
    // }

    //2nd METHOD
//            _ _ _          *
//            _ _      +     ***   (odd star triangle)
//            _              *****

  for(int i=1;i<=n;i++){
    for(int j=1;j<=n-i;j++){
        cout<<" ";
    }
    for(int j=1;j<=2*i-1;j++){         //odd star triangle
        cout<<"*";
    }
    cout<<endl;
  }
}
// number pyramid palindrome
#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cin>>n;
        int k=1;
    for(int i=1;i<=n;i++){
        for(int h=1;h<=n-i;h++) cout<<"  ";
        for(int j=1;j<=i;j++){
            cout<<" "<<j;
        }
        for(int k=i-1;k>0;k--) cout<<" "<<k;
        cout<<endl;
    }
}