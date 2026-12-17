#include<iostream>
#include<vector>
using namespace std;
//partition kehta hai to pivot element ko usski sahi jagah pe rakh do or check krlo ki sare less elements usske left me ho and greater elements usske right mai ho...
int partition(int arr[],int si,int ei){
    //int pivotElement=arr[si];    //for now pivot element be the first element.
    int pivotElement=arr[(si+ei)/2];       //for optimisation.
    int count=0;
    for(int i=si;i<=ei;i++){
        if(i==(si+ei)/2) continue;
        if(arr[i]<=pivotElement) count++;
    }
    int pivotIdx=count+si;

    swap(arr[(si+ei)/2],arr[pivotIdx]);
    
    int i=si;
    int j=ei;
    while(i<pivotIdx && j>pivotIdx){
        if(arr[i]<=pivotElement) i++;
        if(arr[j]>pivotElement) j--;
        else if(arr[i]>pivotElement && arr[j]<=pivotElement){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return pivotIdx;
}
void quickSort(int arr[],int si, int ei){                //start ele and end ele.
    if(si>=ei) return ;                   //base case
    //5,1,8,2,7,6,3,4
    int pi=partition(arr,si,ei);
    //4,1,3,2,5,7,8,6
    quickSort(arr,si,pi-1);
    quickSort(arr,pi+1,ei);

}
int main(){
int n;
cin>>n;
int arr[n]={5,1,8,2,7,6,3,4};
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
quickSort(arr,0,n-1);

for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}
