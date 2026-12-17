#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int x;
    cin>>x;
    cout<<sqrt(x);    //O(1)   very effective 
    cout<<endl;
    bool flag=false;
    //By Binary search.
    int lo=1;
    int hi=x;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(mid*mid==x) {
            cout<<mid;
            flag=true; 
            break;}
        else if(mid*mid >x) hi=mid-1;
        else lo=mid+1;
    }
    if(flag==false) cout<<hi;     //when loop break whitout any output
}