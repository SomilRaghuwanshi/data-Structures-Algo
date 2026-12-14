#include<iostream>
using namespace std;
int main(){
   char x;
   cout<<"Enter any charcter : ";
   cin>>x;
   if((x>='a' && x<='z')||(x>='A' && x<='Z')) cout<<"Alphabet";
   else if (x<='9' && x>='0') cout<<"Digit";
   else cout<<"Special Character";
}