#include<iostream>
#include<vector>
using namespace std;

void sort02(vector<int> &v){
        int i=0;
        int j=v.size()-1;

        while(i<j){
            if(v[i]==0) i++;
            else if(v[j]==1) j--;
            else if(i>j) break;  //most imp internal thing...you can watch lec for explanation
            else if(v[i]==1 && v[j]==0){
                //swap wale se bhi krr skte hai(int temp)
                v[i]=0;
                v[j]=1;
                i++;
                j--;
            }
    }
}
int main(){
  vector<int>v;
  v.push_back(1);
  v.push_back(1);
  v.push_back(0);
  v.push_back(0);
  v.push_back(1);
  v.push_back(1);
  v.push_back(0);
  v.push_back(1);

  for(int i=0;i<v.size()-1;i++){
    cout<<v[i]<<" ";
  }
  cout<<endl;

    sort02(v);
     for(int i=0;i<v.size()-1;i++){
    cout<<v[i]<<" ";}
  
}