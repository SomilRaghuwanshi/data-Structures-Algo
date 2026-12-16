#include<iostream>
using namespace std;                        //BY HELP OF POINTERS....
void find(int n, int*ptr1 ,int *ptr2){
  *ptr2 = n%10;     //last digit

  while(n>9){        //first digit
    n=n/10;
  }
  *ptr1=n;
  return;
}
int main(){
  int n;
  cin>>n;
  int fd,ld;
  int* ptr1=&fd , *ptr2 = &ld;
  find(n, ptr1, ptr2);
  cout<<fd<<"  "<<ld;  
}

// BY HELP OF ONLY CONDITIONS...

// int main(){
//   int n;
//   cin>>n;

//   int ld=n%10;
//   int fd=0;
//   while(n>9){
//     n=n/10;

//   }
//   fd=n;
//   cout<<fd<<"  "<<ld;
// }