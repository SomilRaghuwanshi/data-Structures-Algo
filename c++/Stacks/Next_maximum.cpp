#include<iostream>
#include<stack>

using namespace std;
int main(){
    int arr[]={3,1,2,7,4,6,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    //1st ethod we can do by aply 2loop n^2.  brute force
    // int ans[n];
    // for(int i=0;i<n;i++){
    //     ans[i]=-1;
    //     for(int j=i+1;j<n;j++){
    //         if(arr[i]<arr[j]) {
    //             ans[i]=arr[i];
    //             break;
    //         }
    //     }
    // } 
    // for(int i=0;i<n;i++){
    //     cout<<ans[i]<<" ";
    // }

    //2nd method by stacks;  pop ans push;

    stack<int> st;
    st.push(arr[n-1]);
    int nge[n];
    nge[n-1]=-1;        //last elemt to -1 hi rahega

    for(int i=n-2;i>=0;i--){
        //pop all the elements smaller than arr[i];
        while(st.size()>0 && st.top()<=arr[i]){
            st.pop();
        }
        //mark the ans in nge array
        if(st.size()==0) nge[i]=-1;
        else nge[i]=st.top();
        //push the array arr[i] 
        st.push(arr[i]);

    }
    for(int i=0;i<n;i++){
        cout<<nge[i]<<" ";
}
cout<<endl;
}