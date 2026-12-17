#include<iostream>
#include<string>
#include<vector>
#include<sstream>
using namespace std;
int main(){
string s;//="my name is somil raghuwanshi";
//to get input from user 
getline(cin,s);
stringstream ss(s);
string temp;
while(ss>>temp){
  cout<<temp<<endl;
}
}