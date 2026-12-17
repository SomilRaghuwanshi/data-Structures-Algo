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
         for(int j=i+1;j<m;j++){
           swap(arr[i][j],arr[j][i]);    // or use temp method.....
         }
      }

      //reversing each row 
      for(int k=0;k<m;k++){
        int i=0;
        int j=m-1;
        while(i<j){
            swap(arr[k][i],arr[k][j]);
            i++;
            j--;
        }
      }
    
    for(int i=0;i<m;i++){
       for (int j=0;j<m;j++){
        cout<<arr[i][j]<<" ";
       }
       cout<<endl;
    }
   }

   // To rotate anti-clockwise just apply reverse before transpose.