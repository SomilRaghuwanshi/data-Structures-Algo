#include<iostream>
#include<algorithm>
using namespace std;
int main(){      
string s;
cin>>s;
int n=s.length();
int pre[n+1];       //size n+1 hi rkhna hai 
int suf[n+1];
pre[0]=0;
for(int i=0;i<n;i++){
    int count=0;
    if(s[i]=='N')  count++;
    pre[i+1]=pre[i]+count;
}
suf[n]=0;
for(int i=n-1;i>=0;i--){
    suf[i]=suf[i+1] + ((s[i]=='Y') ? 1 : 0 ); //stylish way to write the upper condition..
}
int minPen=n;
for(int i=0;i<=n;i++){
    pre[i]+=suf[i];
    int pen=pre[i];
minPen=min(minPen,pen);
}
 for(int i=0;i<=n;i++){
    int pen = pre[i];
    if(pen==minPen){
        cout<<i;
        return 0;
    }
    else cout<<0;
 }
}