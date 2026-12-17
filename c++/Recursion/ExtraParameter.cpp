//Print numbers from 1 to n.

#include<iostream>
#include<vector>
using namespace std;
void print(int n,int x){
   if(n>x) return ;
cout<<n<<endl; 
 print(n+1,x);

}
int main(){
   int n,x;
   cin>>n>>x;
   print(n,x);
}