#include <iostream>
using namespace std;
int main()
{
    int x;
    cout<<"enter a number : ";
    cin>>x;
    int sum=0;
    int lastdigit=0;
    while(x>0){
        lastdigit=x%10;
        sum=sum+lastdigit;
        x=x/10;
    }
    cout<<sum;
}