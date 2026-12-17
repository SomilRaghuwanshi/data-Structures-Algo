#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter rows : ";
    cin>>m;
    cout<<"enter colums : ";
    cin>>n;
    int arr[m][n];
    for(int i=0;i<m;i++){
       for (int j=0;j<n;j++){
        cin>>arr[i][j];
       }
    }
    for(int i=0;i<m;i++){
       for (int j=0;j<n;j++){
        cout<<arr[i][j]<<" ";
       }
cout<<endl;
    }
    int transpose[n][m];                //m,n  ---> n,m
    for(int j=0;j<m;j++){              //transpose
       for (int i=0;i<n;i++){
        transpose[i][j]=arr[j][i];
       }
    }
    for(int i=0;i<m;i++){
       for (int j=0;j<n;j++){
        cout<<transpose[i][j]<<" ";
       }
       cout<<endl;
    }
}