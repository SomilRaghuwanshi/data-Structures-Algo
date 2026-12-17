#include<iostream>
#include<vector>
using namespace std;
int main(){
  int n,m;
  cout<<"enetr rows ans cols : ";
  cin>>n>>m;
vector<vector<int>> a(n,vector<int>(m));
for(int i=0;i<n;i++){
  for(int j=0;j<m;j++){
    cin>>a[i][j];
  }
  }
  for(int i=0;i<n;i++){
    if(a[i][0]==0){
      for(int j=0;j<m;j++){
        if(a[i][j]==0) a[i][j]=1;
        else a[i][j]=0;
      } 
    } 
  }

  for(int j=1;j<m;j++){
    int noz=0;
    int noo=0;
    for(int i=0;i<n;i++){
        if(a[i][j]==0) noz++;
        else noo++;
    }
        if(noo<noz) {
          for(int i=0;i<n;i++){
            if(a[i][j]==0) a[i][j]=1;
            else a[i][j]=0;
          }
        }
      }

  int sum=0;
  for(int i=0;i<n;i++){
      int x=1;
  for(int j=m-1;j>=0;j--){
    sum+=a[i][j]*x;
    x*=2;
  }
}
cout<<sum;
  
}