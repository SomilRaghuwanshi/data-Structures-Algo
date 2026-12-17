#include<iostream>
using namespace std;             //also can be done by converting the int to binary
int main(){                            //and then apply loop to count 1's.
    int n;
    cin>>n;
    int m=n;
    int c=0;
    cout<<__builtin_popcount(n)<<endl;    // 1st method.

    while(n!=0){                          //2nd my method but too much iterative.
        c+=(n%2);
        n/=2;
    }
    cout<<c<<endl;

    int count=0;           //brain keringhan's algo
    while(m>0){
        count++;
        m=m & (m-1);
    }
    cout<<count;
}