#include <iostream>
using namespace std;
void printAckTree(int m, int n, int level = 0) {
    for(int i = 0; i < level; i++)
        cout << "  ";
    cout << "A(" << m << "," << n << ")" << endl;
    if(m == 0)return;
    if(n == 0){
        printAckTree(m - 1, 1, level + 1);
    } 
    else {
        printAckTree(m, n - 1, level + 1);
        printAckTree(m - 1, n, level + 1);
    }
}
int main() {
    int m, n;
    cin >> m >> n;
    printAckTree(m, n);
    return 0;
}
