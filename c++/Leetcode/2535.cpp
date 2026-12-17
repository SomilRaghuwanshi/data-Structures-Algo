#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int sum1=0;
    for(int i=0;i<n;i++){
        sum1+=a[i];
    }
    int sum2=0;
    for(int i=0;i<n;i++){
        while(a[i]>0){
            int ld=a[i]%10;
            a[i]=a[i]/10;
        
        sum2+=ld;
        }
}
if(sum1>sum2)
    cout<<sum1-sum2<<endl;
else
    cout<<sum2-sum1<<endl;
    return 0;
}