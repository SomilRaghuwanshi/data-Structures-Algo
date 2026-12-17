#include<iostream>
#include<vector>
using namespace std;
int main(){
   vector<int>v;
   int a;
   cin>>a;
   for(int i=0;i<a;i++){
       int s;
       cin>>s;
       v.push_back(s);
   }
   int n=v.size();
        vector<int>h(n+1);
   h[0]=0;
   h[1]=v[0];
   for(int i=2;i<=n;i++){
       h[i]=h[i-1]+v[i-1];
       }
       int maxh=h[0];
       for(int i=0;i<=n;i++){
           if(h[i]>maxh) maxh=h[i];
       }
       cout<<maxh;
   }
