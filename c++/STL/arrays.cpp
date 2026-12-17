#include<iostream>

#include<array>       //to include arrays library.

using namespace std;
int main(){
array<int,4> a={1,2,3,4};      //initialisatoin
int size=a.size();
for(int i=0;i<size;i++){
     cout<<a[i]<<endl;
}

cout<<a.at(2)<<endl;
cout<<a.empty()<<endl;   //0-> no    1->yes
cout<<a.front()<<endl;
cout<<a.back()<<endl;
}