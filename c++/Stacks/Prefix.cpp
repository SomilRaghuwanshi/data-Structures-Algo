#include<iostream>
#include<stack>
using namespace std;

int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;
}
string solve(string a,string b,char ch){
    string s="";
    s.push_back(ch); 
    s+=a;
    s+=b;
    return s;
}
int main(){
    string s ="(7+9)*4/8-3";

    stack<string>val;
    stack<char> op;
    for(int i=0;i<s.length();i++){
        if(s[i]>=48 && s[i]<=57){   //in cpp we can directly compare int and ascii values
                val.push(to_string(s[i]-48));        //char to integer
        }

        else {                         //here sequence of condition is important.
            if(op.size()==0) op.push(s[i]);       //1st
            else if(s[i]=='(') op.push(s[i]);          //2nd
            else if(op.top()=='(') op.push(s[i]);       //3rd
                            //4th
            else if(s[i]==')'){            //kaam
                while(op.top()!='('){
                    char ch=op.top();
                    op.pop();
                    string val2=val.top();       //uuper vali val2
                    val.pop();
                    string val1=val.top();    //niche wali val1
                    val.pop();

                    string ans=solve(val1,val2,ch);
                    val.push(ans);
                }
                op.pop();  //opening bracket to bhi uda diya or closing add bhi nhi kiya
            }

            else if(priority(s[i])>priority(op.top())) op.push(s[i]);     //5th


            else {          //priority is less than the top element,
                while (op.size()>0 && priority(s[i])<= priority(op.top())){
                    //kaam krna padega
                    char ch=op.top();
                    op.pop();
                    string val2=val.top();       //uuper vali val2
                    val.pop();
                    string val1=val.top();    //niche wali val1
                    val.pop();

                    string ans=solve(val1,val2,ch);
                    val.push(ans);
                }
        // jab sab kuch normal ho jayega tab apna normal push krne wala process dohra do
                    op.push(s[i]);
                }
                
            }
        }
        //last me stack me last portion of values bhi ho skte hai there fore we need to empty the stack.
        while (op.size()>0 ){
                    //kaam krna padega
                    char ch=op.top();
                    op.pop();
                    string val2=val.top();
                    val.pop();
                    string val1=val.top();
                    val.pop();

                    string ans=solve(val1,val2,ch);
                    val.push(ans);
                }
                cout<<val.top();
    }
