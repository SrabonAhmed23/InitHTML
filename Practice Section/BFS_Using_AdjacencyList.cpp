#include<bits/stdc++.h>
using namespace std;
vector<int> graph[30];
int dist[30];
void bfs(int src){
    int inf = 100;
    for(int i = 1; i <= 8; i++) dist[i] = inf;
    queue<int> q;
    dist[src] = 0;
    q.push(src);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int v : graph[u]){
            if(dist[v] == inf){
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    cout << "BFS Distance:\n";
    for(int i = 1; i <= 8; i++) cout << "Source to " << i << " = " << dist[i] << endl;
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
    bfs(3);   // source node
    return 0;
}
