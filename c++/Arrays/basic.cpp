#include<iostream>
using namespace std;
int main(){
    int arr[7]= {1,4,3,6,7,5,2};     //declaration and initialisation
    //  int arr[]={1,4,3,6,7,5,2};   // or this can also be done

    arr[4]=10;                          //Updatation
    cout<<arr[4]<<endl;

    //to print all the values of array we can also use use loops
 for(int i=0;i<=6;i++){
        cout<<arr[i]<<" ";}
    
    }