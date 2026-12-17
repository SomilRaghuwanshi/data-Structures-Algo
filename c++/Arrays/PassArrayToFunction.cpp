// #include<iostream>
// using namespace std;
// void display(int a[]){
//     for(int i=0;i<=4;i++)
//      {
//         cout<<a[i]<<" ";
//     }
//     cout<<endl;
//     return;
// }

// void change(int b[]){
//     b[1]= 10;
// }
// int main(){
//     int arr[]={4,5,6,7,3,};
//     //accesing the element,updatation,pass by value or referrence

//     display(arr);
//     change(arr);
//     display(arr);
      
// }

#include<iostream>
using namespace std;
void display(int a[], int size){   //usualy we have to inject size also,as it makes code more reliable
                                   // because no. of elements do not pass thatswhy we use size
    for(int i=0;i<=4;i++)
     {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return;
}

void change(int b[], int size){
    b[1]= 10;
}
int main(){
    int arr[]={4,5,6,7,3,};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<size<<endl;
    //accesing the element,updatation,pass by value or referrence

    display(arr,size);
    change(arr,size);
    display(arr,size);
      
}