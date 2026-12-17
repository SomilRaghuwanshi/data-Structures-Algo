//koko ka khane ka tareeka kuch alag hai let us say ki vector is like[3,4,5] and koko ki speed is 3 bananas per h...to aisa nhi hai ki vo 12/3==4h me kha legi....nhi...ko ek ghante me ke beech me dusre pile pe shift nhi ho skti...that is why she will eat like this --> pile no 1(3)in 1h, pile no2(4) in 2h and also pile no3(5) in 2h.

#include<iostream>
#include<vector>
using namespace std;
bool check(int speed,vector<int>&v , int h){    //speed is basically mid
    int count=0;
    int n=v.size();
    for(int i=0;i<n;i++){
        if(count>h) return false;       //agar aisa hai to pehle hi loop se nikl jao.
        if(speed>=v[i]) count++;
        else{
            if(v[i]%speed==0) count+=v[i]/speed;
            else count+=v[i]/speed + 1;   //V.imp step 
        }
    }
     if(count>h) return false ;
        else return true;
}
int main(){
    int h;
    cin>>h;
    int n; 
    cin>>n;
    vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }

        int max=-1;
        for(int i=0;i<n;i++){
            if(max<v[i]) max=v[i];
        }

        int lo=1;               //min ussko 1h to lagega hi
        int hi=max;   
        int ans=-1;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(check(mid,v,h)==true) {
                ans=mid;
                hi=mid-1;        // now or bhi kam speed ke liye search krr rhe hain.
            }
            else lo=mid+1;
        }
        cout<<ans;
 }
