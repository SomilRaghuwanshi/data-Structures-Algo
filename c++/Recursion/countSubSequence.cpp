#include<iostream>
using namespace std;

int countSubseq(int arr[], int n, int i){
    if(i == n) return 1;   // one subsequence formed

    // not take + take
    return countSubseq(arr, n, i+1) + countSubseq(arr, n, i+1);
}

int main(){
    int arr[] = {1,2,3};
    int n = 3;

    cout << countSubseq(arr, n, 0);
}