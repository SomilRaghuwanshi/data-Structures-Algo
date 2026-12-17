#include<iostream>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>
using namespace std;
int main(){
string s;
getline(cin,s);
stringstream ss(s);
string temp;
vector<string> v;            //vector<int>v will not work as input will be string.
while(ss>>temp){
  //instead of cout<<temp we will push back the value in another vector(v).
    v.push_back(temp);
}
     sort(v.begin(),v.end());//taaki sirf bagal vale se compare krrna pade.

    int maxcount=1;
    int count=1;
    for(int i=1;i<v.size();i++){     //loop start from i=1 as will we require i-1.
      if(v[i]==v[i-1] ) count++;
      else count=1;
      maxcount=max(maxcount,count);
    }
//pehle loop me maxcount nikala orr abb dusre loop me maxcount wale word ke liye.
    count=1;
    for(int i=1;i<v.size();i++){     //loop start from i=1 as will we require i-1.
      if(v[i]==v[i-1] ) count++;
      else count=1;
      if(count==maxcount) cout<<v[i]<<" : "<<maxcount;
    }
}
  