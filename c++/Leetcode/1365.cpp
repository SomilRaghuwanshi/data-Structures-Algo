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

    vector<int> result(n); // to store ranks

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] > a[j]) {
                count++;
            }
        }
        result[i] = count; // store rank instead of overwriting a[i]
    }

    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }
    return 0;
}
