#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    int count = 0;
    int maxi = 0;

    for(int i = 0; i < n; i++){
        if(v[i] == 1){
            count++;
            maxi = max(maxi, count);
        } else {
            count = 0;  // reset streak
        }
    }

    cout << maxi << endl;
    return 0;
}
