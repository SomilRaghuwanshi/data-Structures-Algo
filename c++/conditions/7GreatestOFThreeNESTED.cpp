#include<iostream>
using namespace std;
int main (){
    int x,y,z;
    cout<<"enetr a number : ";
    cin>>x;
    cout<<"enetr a number : ";
    cin>>y;
    cout<<"enetr a number : ";
    cin>>z;
    if(x>y){
        if(x>z) cout<<x<<" is greatest";
        else cout<<z<<" is greatest";
            }
    else{
        if(y>z) cout<<y<<"is greatest";
        else cout<<z<<"is greatest";
    }

}