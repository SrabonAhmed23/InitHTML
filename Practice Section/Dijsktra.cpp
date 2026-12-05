#include<bits/stdc++.h>
using namespace std;
int node, edge;
int graph[30][30];
int dist[30];
bool visited[30];
///Dijkstra algorithm function
void dijkstra(int src){
    ///initialize distance and visited
    for(int i = 1; i <= node; i++){
        dist[i] = INT_MAX;
        visited[i] = false;
    }
    dist[src] = 0;
    ///Dijkstra algorithm
    for(int i = 1; i <= node; i++){
        int u = -1;
        ///select minimum distance unvisited node
        for(int j = 1; j <= node; j++){
            if(!visited[j] && (u == -1 || dist[j] < dist[u]))
                u = j;
        }
        visited[u] = true;
        ///relax adjacent nodes
        for(int v = 1; v <= node; v++){
            if(graph[u][v] != 0 && dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
    ///print result
    cout << "Shortest distance from source t:\n";
    for(int i = 1; i <= node; i++){
        cout << "distance from t to "
             << char('r' + i - 1)
             << " is " << dist[i] << endl;
    }
}
int main(){
    ///input number of node and edge
    cin >> node >> edge;
    ///initialize adjacency matrix
    for(int i = 1; i <= node; i++)
        for(int j = 1; j <= node; j++)
            graph[i][j] = 0;
    ///input each edge description with weight
    for(int i = 1; i <= edge; i++){
        char a, b;
        int w;
        cin >> a >> b >> w;
        ///character to integer conversion
        int x, y;
        x = (int)(a - 'r' + 1);
        y = (int)(b - 'r' + 1);
        ///undirected weighted graph
        graph[x][y] = w;
        graph[y][x] = w;
    }
    int src = 3;   /// source node (t)
    dijkstra(src);   ///function call
    return 0;
}
/*
Sample Input:
8 9
r v 2
r s 1
s w 3
t w 2
t u 4
t x 1
u y 6
w x 1
x y 2
*/
