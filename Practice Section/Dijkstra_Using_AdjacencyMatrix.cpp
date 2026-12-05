#include<bits/stdc++.h>
using namespace std;
int graph[30][30];
int dist[30];
bool visited[30];
int main(){
    int node, edge;
    cin >> node >> edge;
    /// initialize matrix
    for(int i = 1; i <= node; i++)
        for(int j = 1; j <= node; j++)
            graph[i][j] = 0;
    /// input edges with weight
    for(int i = 0; i < edge; i++){
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
        graph[v][u] = w;
    }
    int src = 1;
    for(int i = 1; i <= node; i++){
        dist[i] = INT_MAX;
        visited[i] = false;
    }
    dist[src] = 0;
    for(int i = 1; i <= node; i++){
        int u = -1;
        for(int j = 1; j <= node; j++)
            if(!visited[j] && (u == -1 || dist[j] < dist[u]))
                u = j;
        visited[u] = true;
        for(int v = 1; v <= node; v++){
            if(graph[u][v] != 0 && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }
    cout << "Dijkstra Shortest Path:\n";
    for(int i = 1; i <= node; i++)
        cout << "Source to " << i << " = " << dist[i] << endl;

    return 0;
}
