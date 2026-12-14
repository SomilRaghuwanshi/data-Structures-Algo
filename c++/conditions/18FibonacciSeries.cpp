#include <iostream>           // 1 1 2 3 5 8 13 21...
using namespace std;        //n= 1 2 3 4 5  6  7 
int main()
{
    int n;
    cout << "enter a number : ";
    cin >> n;
    int a = 1;
    int b = 1;
    int sum = 0;
    for (int i=1;i<=n-2;i++){
        sum=a+b;
        a=b;
        b=sum;

    }
    cout<<b;
}