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
             //1st type of wave.

    for(int i=0;i<m;i++){
        if(i%2==0) {
            for(int j=0;j<n;j++) 
            cout<<arr[i][j]<<" ";
        }
        else {
            for(int j=n-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
        
    }
    cout<<endl;
                      
                    //2nd type of wave.
                     
    for(int i=0;i<m;i++){
        if(i%2!=0) {
            for(int j=0;j<n;j++) 
            cout<<arr[i][j]<<" ";
        }
        else {
            for(int j=n-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
       
    }
    cout<<endl;

            //3rd type of wave .
    for(int i=m-1;i>=0;i--){
        if(i%2==0) {
            for(int j=0;j<n;j++) 
            cout<<arr[i][j]<<" ";
        }
        else {
            for(int j=n-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
    }
}