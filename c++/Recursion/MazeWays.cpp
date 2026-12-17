#include<iostream>
using namespace std;
int ways(int sr, int sc, int er, int ec){    //starting and ending rows and cols

        if(sr>er || sc>ec) return 0;        //base case
        if(sr==er && sc==ec) return 1;
    int rightWays=ways(sr,sc+1,er,er);  // right -->col increases
    int downWays=ways(sr+1,sc,er,sc);  //down-->rows increases
    return rightWays + downWays;
}
void printpath(int sr, int sc, int er, int ec,string s){     //to also print ways.
    if(sr>er || sc>ec) return;       
        if(sr==er && sc==ec) {            //target achieved
            cout<<s<<endl;
            return;
        }
    printpath(sr,sc+1,er,er,s+'R');       //this means going right
    printpath(sr+1,sc,er,sc,s+'D');  
}
int main(){
    int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;  //coordinates of initial and final points
    cout<<ways(x1,y1,x2,y2);
    cout<<endl;
    printpath(x1,y1,x2,y2,"") ;
}