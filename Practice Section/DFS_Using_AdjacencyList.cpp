#include<bits/stdc++.h>
using namespace std;
vector<int> graph[30];
bool visited[30];
void dfs(int u){
    visited[u] = true;
    cout << u << " ";
    for(int v : graph[u]){
        if(!visited[v]) dfs(v);
    }
}
int main(){
    int node, edge;
    cin >> node >> edge;
    for(int i = 0; i < edge; i++){
        char a, b;
        cin >> a >> b;
        int x = a - 'r' + 1;
        int y = b - 'r' + 1;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    cout << "DFS Traversal: ";
    dfs(3);   // source node
    return 0;
}
