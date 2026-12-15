#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enetr a number : ";
    cin>>n;
    int m=n-1;
    for(int i=1;i<=2*n-1;i++){       //2n-1 stars
        cout<<" *";
    }
    cout<<endl;

    for(int j=1;j<=m;j++){
        //stars
       for(int k=1;k<=m+1-j;k++){
        cout<<" *";
       }
       //spaces
        for(int h=1;h<=2*j-1;h++){
         cout<<"  ";
        }
        //stars
       for(int p=1;p<=m+1-j;p++){
        cout<<" *";
    }
       cout<<endl;
    }
}