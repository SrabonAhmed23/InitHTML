#include <iostream>
using namespace std;
int stepCount = 0;
void printFibonacciTree(int n, int level = 0) {
    stepCount++;
    for(int i = 0; i < level; i++) {
        cout << "  ";
    }
    cout << "fib(" << n << ")" << endl;
    if(n <= 1) return;
    printFibonacciTree(n - 1, level + 1);
    printFibonacciTree(n - 2, level + 1);
}
int main() {
    int n;
    cin >> n;
    printFibonacciTree(n);
    cout << "Total steps: " << stepCount << endl;
    return 0;
}
