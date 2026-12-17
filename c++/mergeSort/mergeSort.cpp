#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &a , vector<int>&b, vector<int> &res){
    int i=0;
    int j=0;
    int k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]){
            res[k++]=b[j++];  //modern ay to write res[k]=b[j]; k++; j++;
        }
        else res[k++]=a[i++];

        if(i==a.size()) {     //a is at end.
         while(j<b.size()){
            res[k++]=b[j++];
         }
        }
        if(j==b.size()) {     //b is at end.
         while(i<a.size()){
            res[k++]=a[i++];
         }
        }
    }
}
//    merge sort alogorithm
void mergeSort(vector<int> &v){
    int n=v.size();
    if(n==1) return;
    int n1=n/2;
    int n2=n-n/2;

    vector<int> a(n1), b(n2);      //divided v into a and b
    //copy pasting elements.
    for(int i=0;i<n1;i++){
        a[i]=v[i];
    }
    for(int i=0;i<n2;i++){
        b[i]=v[i+n1];            //i+n1 is very imp. step.
    }
    //magic aka recursion.
    mergeSort(a);
    mergeSort(b);
    //now merging the two sorted arrays a and b into v.
    merge(a,b,v);
   a.clear();
   b.clear();           //to save space complexity to O(n) from O(n log n).
}
int main(){
    int arr[]={5,1,3,0,4,9,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);     // method to copy array to vector.
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergeSort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}