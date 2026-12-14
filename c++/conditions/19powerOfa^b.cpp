#include <iostream>       //but this only works or +ve powers.
using namespace std;
int main()
{int a,b;
    cout<<"enter  number : ";
    cin>>a;
    cout<<"enter a number : ";
    cin>>b;
    // int power=1;
    // for(int i=1;i<=b;i++){
    // power=power*a;
    // }
    // cout<<power;



    // for more precise answr which also takes -ve input...

    bool flag=true;
    if(b<0) {
        flag=false;
        b=-b;
    }
    float power =1;
    for(int i=1;i<=b;i++){
        power =power*a;
    }
    if(flag==false){
        power =1/power;
    }
    if(a==0 && b==0) cout<<"Not defined";
    else cout<<power;
}