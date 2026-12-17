#include<iostream>
using namespace std;
#include<vector>
int main(){
vector<vector<int>>a;
int m=a.size();     //rows
int n=a[0].size();  //column

// initialisation of 2d arrays
int a[m][n];

// initialisation of 2D vector
vector<vector<int>> a(n,vector<int>(m));
}