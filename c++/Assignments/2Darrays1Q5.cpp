//Write a program to print the row number having the maximum sum in a given matrix.

#include<iostream>
using namespace std;
int main(){
       int m;
       cout<<"enter number of rows : ";
       cin>>m;
       int n;
       cout<<"enter number of cloumns : ";
       cin>>n;
       int ans[m];
       int arr[m][n];
       for(int i=0;i<m;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
            sum+=arr[i][j];
        }
      ans[i]=sum;
      }
      int a=ans[0];
      for(int i=0;i<m;i++){
        if(a<=ans[i]) a=ans[i];
      }
      cout<<a;
      }