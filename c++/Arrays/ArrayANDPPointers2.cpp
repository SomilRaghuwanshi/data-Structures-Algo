#include<iostream>
using namespace std;
int main(){
int arr[]={1,2,3,4,5};
int* ptr=arr;
for(int i=0;i<=4;i++){
    cout<<*ptr<<" ";         //*ptr only gives value of 1st element(again & again)
    ptr++;                   //  but now whole array gets printed.
}
ptr = arr;  //imp line bcoz loop k end me ptr is pointing towards 6th element(which does not exist)

              //For Updatation
*ptr=8;               //ptr[0]= 8
ptr++;          //ptr is pointing towrds 2nd element
*ptr=9;              //ptr[1]=9
ptr--;          //ptr is agin pointing towards 1st element.
cout<<endl;
for(int i=0;i<=4;i++){
    cout<<*ptr<<" ";
    ptr++;
}
ptr = arr;           //ptr is pointing towards 1st element.
}