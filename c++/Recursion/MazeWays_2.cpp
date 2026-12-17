//By only using 2 variables just like printing n-->1 numbers.
#include<iostream>
using namespace std;
int ways(int row, int col){              //starting and ending rows and cols

        if(row<1 || col<1) return 0;         //base case
        if(row==1 && col==1) return 1;
    int rightWays=ways(row,col-1);         //col decreaes
    int downWays=ways(row-1,col);           //rows decreases
    return rightWays + downWays;
}
int main(){
    int x1,y1;
    cin>>x1>>y1;               //final coordinates
    cout<<ways(x1,y1);
    
}