#include<iostream>
#include<stack>
using namespace std;

string solve(string a,string b,char ch){       //bs solve wala function change kiya hai
    string ans="";
    ans.push_back(ch);
    ans+=a;
    ans+=b;
return ans; 
}
int main(){
    string s ="79+4*8/3-";

    stack<string>val;
   
    for(int i=0;i<s.length();i++){
        if(s[i]>=48 && s[i]<=57){   //in cpp we can directly compare int and ascii values
                val.push(to_string(s[i]-48));            //char to string
        }
        else {
            string val2=val.top();
            val.pop();
            string val1=val.top();
            val.pop();

            string ans=solve(val1,val2,s[i]);
            val.push(ans);
                
            }
        }
        //in this case stack me hamesha ek hi element bache no need to aplly the outer extra loop
        
                cout<<val.top();
    }