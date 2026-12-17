#include<iostream>
#include<climits>
using namespace std;

//max in min functions
float max(float a, float b){
    if(a>b) return a;
    else return b;
}

float min(float a, float b){
    if(a<b) return a;
    else return b;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
float kmin=(float)(INT_MIN);
float kmax=(float)(INT_MAX);
bool flag=true;
for(int i=0;i<n-1;i++){
    if(arr[i]>=arr[i+1]){
        kmin=max(kmin,(arr[i]+arr[i+1])/2.0);
    }
      else{
         kmax=min(kmax,(arr[i]+arr[i+1])/2.0);
    }
      if(kmin>kmax){
        flag =false;
        break;
      }
}
if(flag==false) cout<<-1;
else if(kmin==kmax){
    if(kmin-(int)kmin==0) {  //checking if both kmin & kmax are integers
        cout<<"there is only one value of k : "<<kmin;
    }
    else cout<<-1;
}
else{
    if(kmin-(int)kmin==0) {    //convert kmin to integer carefully acc to notebook
        kmin=(int)kmin +1;
    }
    cout<<"Range of k is ["<<kmin<<","<<(int)kmax<<"]"; //kmax can be converted easily
}
}