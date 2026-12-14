#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter a character : ";
    cin>>ch;
    int c=(int)ch;
   
   if((c<=90 && c>=65) || (c>=97 && c<=122)) cout<<" YES";
   else cout<<"NO";
}