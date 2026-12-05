#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter your required element: ";
    int x;
    cin >> x;
    int low = 0, high = n - 1;
    bool found = false;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == x) {
            cout << mid << " : is the index of required element" << endl;
            found = true;
            break;
        }
        else if (arr[mid] > x) {
            high = mid - 1;
        }
        else {
            low = mid + 1;  
        }
    }
    if (!found) {
        cout << "Element not found" << endl;
    }

    return 0;
}
