#include <iostream>
using namespace std;

int tree[100]; // Array to store tree
int n;         // Number of nodes in the tree

// In-order traversal
void inOrder(int index) {
    if (index <= n && tree[index] != 0) {
        inOrder(2 * index);       // Left
        cout << tree[index] << " "; // Root
        inOrder(2 * index + 1);   // Right
    }
}

// Pre-order traversal
void preOrder(int index) {
    if (index <= n && tree[index] != 0) {
        cout << tree[index] << " "; 
        preOrder(2 * index);
        preOrder(2 * index + 1);
    }
}

// Post-order traversal
void postOrder(int index) {
    if (index <= n && tree[index] != 0) {
        postOrder(2 * index);
        postOrder(2 * index + 1);
        cout << tree[index] << " ";
    }
}

int main() {
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter tree elements (index 1 to " << n << "):\n";
    for (int i = 1; i <= n; i++) {
        cin >> tree[i];
    }

    cout << "In-order traversal: ";
    inOrder(1);
    cout << "\nPre-order traversal: ";
    preOrder(1);
    cout << "\nPost-order traversal: ";
    postOrder(1);
    cout << endl;

    return 0;
}
