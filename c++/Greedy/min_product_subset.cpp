#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int solve(vector<int> &arr){
    int neg =0, pos =0, zero =0;
    int pos_prod =1, neg_prod= 1;
     int max_neg =INT_MIN;

    for(int i=0;i<arr.size();i++){
       
        if(arr[i]> 0 ){
            pos++;
            pos_prod *= arr[i];
        }

      if(arr[i]==0 ) zero++;
     if(arr[i]< 0){
            neg++;
            neg_prod *= arr[i];
            max_neg= max(max_neg, arr[i]);
        }
    }
    if(neg ==0){           //only positive elements are there
        if(zero >0) return 0;
        else{
            auto x = min_element(arr.begin(), arr.end());  //stl for min element
            return *x;
        }
    }
    else{
        if(neg %2==0){            //even number of negative elements
            return (neg_prod / max_neg) * pos_prod ;
        }
        else{
            return neg_prod * pos_prod;
        }
    }
}

int main(){
    vector<int> arr={-2, -3,-5, 1 ,4, -2};
    cout<<solve(arr);
    return 0;
}