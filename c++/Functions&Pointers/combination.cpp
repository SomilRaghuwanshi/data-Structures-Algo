// #include<iostream>     //also can be done by loops...but 3bar lagana padega loop.....
// using namespace std;              
// int fact(int x){
//     int fact =1;
//     for(int i=1;i<=x;i++){
//     fact=fact*i;
//     }
//     return fact;
// }
// int main(){
//     int n,r;
//     cout<<"enter n : ";
//     cin>>n;
//     cout<<"enter r : ";
//     cin>>r;
//  int nfact= fact(n);
//  int rfact= fact(r);
//  int nrfact=fact(n-r);
//  int ncr=nfact/(rfact*nrfact);
//      cout<<ncr;
// }



//More short METHOD..

#include<iostream>     
using namespace std;              
int fact(int x){
    int fact =1;
    for(int i=1;i<=x;i++){
    fact=fact*i;
    }
    return fact;
}
int combination(int n,int r){
int ncr=fact(n)/(fact(r)*fact(n-r));
return ncr ;
}

int main(){
    int n,r;
    cout<<"enter n : ";
    cin>>n;
    cout<<"enter r : ";
    cin>>r;

 int ncr=combination(n,r);
     cout<<ncr;
}
