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
    //column wise print. 
    // for(int j=0;j<n;j++){
    //     for(int i=0;i<m;i++){
    //         cout<<arr[i][j]<<" ";
    //             }            
    // }

    //new type of wave(upside down).

    for(int j=0;j<n;j++){
        if(j%2==0){
        for(int i=0;i<m;i++){
            cout<<arr[i][j]<<" ";
                }
                
    }
    else {  
        for(int i=m-1;i>=0;i--){
            cout<<arr[i][j]<<" ";
                }
    }
}
}