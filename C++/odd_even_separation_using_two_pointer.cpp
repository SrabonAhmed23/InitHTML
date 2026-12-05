#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    int left = 0, right = n - 1;
    while (left < right) {
        if (v[left] % 2 == 0) {
            left++;
        } 
        else if (v[right] % 2 != 0) {
            right--;
        } 
        else {
            swap(v[left], v[right]);
            left++;
            right--;
        }
    }

    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}
