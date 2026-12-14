#include <iostream>
using namespace std;
int main()
{
    int x;
    cout << "enter a number : ";
    cin >> x;

    // Bhai ka Method........
    //  int ld=0;
    //  while(x>0){
    //      ld=x%10;
    //      cout<<ld;
    //      x=x/10;
    //  }

    // Sir ka Method.....
    int ld = 0;
    int r = 0;
    while (x > 0)
    {
        ld = x % 10;
        r = r * 10;
        r = r + ld;
        x = x / 10;
    }
    cout << r;
}