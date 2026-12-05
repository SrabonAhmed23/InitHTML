#include<bits/stdc++.h>
using namespace std;
int main(){
    int node, edge;
    cin >> node >> edge;
    vector<int> adjList[30];
    int adjMatrix[30][30] = {0};
    for(int i = 0; i < edge; i++){
        char a, b;
        cin >> a >> b;
        int x = a - 'r' + 1;
        int y = b - 'r' + 1;
        adjList[x].push_back(y);
        adjList[y].push_back(x);
        adjMatrix[x][y] = 1;
        adjMatrix[y][x] = 1;
    }
    /// Adjacency List
    cout << "Adjacency List:\n";
    for(int i = 1; i <= node; i++){
        cout << "Node " << i << ": ";
        for(int v : adjList[i])
            cout << v << " ";
        cout << endl;
    }
    /// Adjacency Matrix
    cout << "\nAdjacency Matrix:\n";
    for(int i = 1; i <= node; i++){
        for(int j = 1; j <= node; j++)
            cout << adjMatrix[i][j] << " ";
        cout << endl;
    }
    return 0;
}
