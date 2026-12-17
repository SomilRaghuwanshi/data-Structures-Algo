// #include<iostream>              //brute force O(n^2) solution
// #include<climits>
// using namespace std;
// int main(){      
//    int arr[]={10,5,2,6};
//    int k=100;
//    int c=0;
//    for(int i=0;i<4;i++){
//     int p=1;
//         for(int i=0;i<4;i++){
//             p*=arr[i];
//             if(p<100) c++;
//             else break;
//         }
//    }
//    cout<<c;
// }

// by sliding window (approx same as the 209)
#include<iostream>            
#include<climits>
using namespace std;

int main(){      
    int arr[]={10,5,2,6};
    int n=4;
    int k=100;

    if(k<=1) cout<< 0;
     int count=0;
    int prod=1;
    
    int i=0;
    int j=0;            
    while(j<n){
        prod*=arr[j];
        while(prod>=k){      // iko j ki taraf le ja rhe hai and j-i is the no. of
            count+=(j-i);      //subarrays which can be formed by arr[i] till arr[j]
            prod=prod/arr[i];
            i++;
        }
        j++;
    }
    while(i<n){               //extra loop the last wali window
        count+=(j-i);
        prod/=arr[i];
        i++;
    }
    cout<<count;
} 