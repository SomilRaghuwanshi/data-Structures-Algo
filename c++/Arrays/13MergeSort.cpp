//new way to write without void and useing return type like leetcode.....
#include<iostream>   
#include<vector>
using namespace std;
    
vector<int> merge(vector<int>&v1,vector<int>&v2){
    int n=v1.size();
    int m=v2.size();
    vector<int>result(m+n);
    int i=0;         //v1
    int j=0;         //v2
    int k=0;         //v3 or result

    while(i<=n-1 && j<=m-1 ){
        
        if(v1[i]<v2[j])  {result[k]=v1[i];
        i++;
        //k++;
        }
        else {
            result[k]=v2[j];
            j++;
           // k++;
        }
        k++;
    }
    if (i==n){
        while(j<=m-1){
            result[k]=v2[j];
            k++;
            j++;
        }
    }
   if(j==n){
    while(i<=n-1){
        result[k]=v1[i];
        k++;
        i++;
    }
   }
      return result;
}
int main(){

vector<int>v1;

v1.push_back(1);
v1.push_back(3);
v1.push_back(5);
v1.push_back(6);
for(int i=0;i<v1.size();i++){
    cout<<v1[i]<<" ";
 }
 cout<<endl;

vector<int>v2;
v2.push_back(2);
v2.push_back(4);
v2.push_back(7);
v2.push_back(8);
v2.push_back(9);
v2.push_back(10);
for(int i=0;i<v2.size();i++){
    cout<<v2[i]<<" ";
 }
cout<<endl;

 vector<int>v3=merge(v1,v2);

 for(int i=0;i<v3.size();i++){
    cout<<v3[i]<<" ";
 }
}