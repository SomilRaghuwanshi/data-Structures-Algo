#include<iostream>
#include<stack>
using namespace std;

int solve(int a,int b,char ch){
    if(ch=='+') return a+b;
    if(ch=='-') return a-b; 
    if(ch=='*') return a*b;
    if(ch=='/') return a/b;
}
int main(){
    string s ="79+4*8/3-";

    stack<int>val;
   
    for(int i=0;i<s.length();i++){
        if(s[i]>=48 && s[i]<=57){   //in cpp we can directly compare int and ascii values
                val.push(s[i]-48);            //char to integer
        }
        else {
            int val2=val.top();
            val.pop();
            int val1=val.top();
            val.pop();

            int ans=solve(val1,val2,s[i]);
            val.push(ans);
                
            }
        }
        //in this case stack me hamesha ek hi element bache no need to aplly the outer extra loop
        
                cout<<val.top();
    }