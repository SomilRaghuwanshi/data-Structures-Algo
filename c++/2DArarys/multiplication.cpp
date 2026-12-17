#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter 1st rows : ";
    cin>>m;
    int n;
    cout<<"enter 2nd cols : ";
    cin>>n;

     int p;
    cout<<"enter 1st rows : ";
    cin>>p;
    int q;
    cout<<"enter 2nd cols : ";
    cin>>q;

    if(n==p){
        int a[m][n];
        int b[p][q];
        cout<<"enter 1st elements : ";
        for(int i=0;i<m;i++){  
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
         cout<<"enter 2nd elements : ";
        for(int i=0;i<p;i++){
            for(int j=0;j<q;j++){
                cin>>b[i][j];
            }
        }
        //resultant matrix
        int res[m][q];
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){                          
                res[i][j]=0;                         //main to be focused !!!!!
                for(int k=0;k<n;k++){       //summation loop till (n or p both equal)
                    res[i][j]+=a[i][k]*b[k][j];
                }                           
            }
        }
        //print
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                cout<<res[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    else cout<<"multiplication not possible";
}