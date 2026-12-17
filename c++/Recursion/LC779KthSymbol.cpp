#include<iostream>
using namespace std;
int func(int n,int k){
    if(n==1) return 0;
    if(k%2==0) {         //flipping hogi and 
        int ans=func(n-1,k/2);        //prev elemnt or parent
        if(ans==0) return 1;
        else return 0;
    }
    if(k%2!=0){           //no flipping exact ans mil jayega
        return func(n-1,k/2 +1);        //parent element
    }
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<func(n,k);
}