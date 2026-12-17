#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
   int arr[n];
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   int five=0,ten=0,twnty=0;
   bool flag=true;
     for(int i=0;i<n;i++){
        if(arr[i]==5) five++;

        else if(arr[i]==10){
            if(five>=1)  {
                five--;
                ten++;
            }
            else{
                flag=false;
                break;
            }
        }

        else{
         if(five>=1 && ten>=1){
            five--;
            ten--;
            twnty++;
        }
        else if(five>=3) {five-=3;
                twnty++;
            }
            else {
                flag=false;
                break;

            }
        }
     }
     if(flag) cout<<"yes";
     else cout<<"no";
}