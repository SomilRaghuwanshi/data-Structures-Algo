#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter rows/columns : ";
    cin>>m;
    cout<<"enter elements : ";
    int arr[m][m];
    for(int i=0;i<m;i++){
       for (int j=0;j<m;j++){
        cin>>arr[i][j];
       }
    }
    for(int i=0;i<m;i++){
       for (int j=0;j<m;j++){
        cout<<arr[i][j]<<" ";
       }
cout<<endl;
    }
      //tranposing in the matrix itself!!!!!
      for(int i=0;i<m;i++){
         for(int j=0;j<m;j++){
            if(i>j) swap(arr[i][j],arr[j][i]);
         }
      }
      //one more way of sir !!!!!
      // for(int i=0;i<m;i++){
      //    for(int j=i+1;j<m;j++){
      //      swap(arr[i][j],arr[j][i]);
      //    }
      // }
    
    for(int i=0;i<m;i++){
       for (int j=0;j<m;j++){
        cout<<arr[i][j]<<" ";
       }
       cout<<endl;
    }
   }