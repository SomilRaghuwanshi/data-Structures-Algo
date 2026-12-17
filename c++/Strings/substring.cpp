//To to return a sub string after the half of a string with even number of letters.

#include<iostream>
#include<string>
using namespace std;
int main(){
string s;
cin>>s;

int n=s.length();
cout<<"answer is : "<<s.substr(n/2);
cout<<endl;
cout<<"substring of a portion : "<<s.substr(3,4);
}