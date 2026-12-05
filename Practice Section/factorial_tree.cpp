#include <iostream>
using namespace std;
int stepCount = 0;
void printFactorialTree(int n, int level = 0) {
    stepCount++;
    for(int i = 0; i < level; i++) {
        cout << "  ";
    }
    cout <<"fact(" << n << ")" << endl;
    if(n <= 1) return;
    printFactorialTree(n - 1, level + 1);
}
int main() {
    int n;
    cin >> n;
    printFactorialTree(n);
    cout << "Total steps: " << stepCount << endl;
    return 0;
}
